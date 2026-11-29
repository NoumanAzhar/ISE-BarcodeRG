#pragma once

#include "order.h"

#include <QDialog>
#include <QString>

#include <functional>

class NeuButton;
class NeuLineEdit;
class NeuSegmented;
class QComboBox;
class QLabel;
class QWidget;

// What the dialog needs to know about the bill it is asking payment for.
struct PaymentQuote {
    double seasonalPercent = 0;                    // season offer already in the price (0 = none)
    double maxSpecialAmount = 0;
   std::function<double(double, double)> payableFor;
};

// Asks how the bill is paid: mode (and bank or wallet), an optional special
// discount, and for cash the amount received, with the change worked out live.
// Accepted only when the payment is complete.
class PaymentDialog : public QDialog {
    Q_OBJECT
public:
    explicit PaymentDialog(const PaymentQuote& quote, QWidget* parent = nullptr);

    pos::PaymentMode mode() const;      // Cash, Card or Wallet
    QString merchant() const;           // the bank or wallet picked from the list; empty for Cash
    double specialPercent() const;      // percent; 0 when none or when PKR is chosen
    double specialAmount() const;       // PKR amount; 0 when none or when percent is chosen
    double amountReceived() const;      // cash: the amount typed (starts at the payable rounded up to a multiple of 10); 0 for card and wallet

private:
    bool needsMerchant() const;
    bool isCash() const;
    bool specialIsPercent() const;                  // true: the discount field holds a percent, false: a PKR amount
    bool parseSpecial(double& value) const;         // the typed number; false when it is not allowed for the chosen unit
    double payable() const;
    void fillMerchants();               // banks for Card, wallets for Wallet
    void refresh();                     // totals, change, field visibility, Confirm enabled

    PaymentQuote m_quote;

    QLabel* m_total = nullptr;
    QLabel* m_note = nullptr;
    NeuSegmented* m_mode = nullptr;
    QComboBox* m_merchant = nullptr;    // drop-down only: the cashier cannot type a name
    NeuLineEdit* m_special = nullptr;
    NeuSegmented* m_specialUnit = nullptr;
    NeuLineEdit* m_received = nullptr;
    QWidget* m_receivedField = nullptr;
    QLabel* m_change = nullptr;
    NeuButton* m_confirm = nullptr;
    bool m_receivedEdited = false;      // false: the field follows the amount to pay
};
