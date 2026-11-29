<div align="center">

# Super Store POS

**A barcode-powered Point of Sale system for small stores and corner shops.**

*Scan a product. Build the bill. Keep the shelves in check, with almost no typing.*

</div>

---

## About the Project

Running a small store means two jobs happening at once: **selling quickly at the counter** and **keeping track of what is on the shelves**. Super Store POS handles both.

The cashier scans a product's barcode with a webcam, and the product's details appear instantly. It is added to the order, and when the customer pays, a bill is generated and the stock is updated automatically. The manager sets up products and categories, creates barcodes, watches inventory, configures discounts, and reviews sales reports.

The goal is simple: **fast checkout, accurate stock, minimal clicks.**

---

## Two Roles, Two Workspaces

The application separates what each person sees, so nobody gets tools they don't need.

| Cashier | Manager |
|:---|:---|
| Record new orders by scanning | Manage product categories |
| Hold and resume orders | Add and edit products |
| View product descriptions | Generate and view barcodes |
| Take payment and generate bills | View and update inventory |
| Print bills as PDF | Set up seasonal discounts |
| Edit existing orders | Approve or reject order edits |
| Request approval to edit a paid order | View reports |
| | Print bills as PDF |

---

## Features

### Barcodes
- Every product gets a **unique 6-digit barcode**.
- The **first two digits show the product's category**, so barcodes are organised by type of item.
- Barcodes are **generated automatically**, shown on screen, and **saved as images** ready to print.
- Barcodes can be read from a **live camera** or from an **uploaded image**.
- Reading is **error-checked**, so a misread barcode is rejected instead of adding the wrong product.

### Fast Order Recording
- **Point the camera, and the product is added.** Scanning the same item again increases its quantity.
- Product details can be viewed at any time with the **Description** button.
- Quantities can be adjusted, and items removed, right from the order list.
- The **running total** (tax, discounts and amount payable) updates live as items are added.
- A product is added **only if enough stock is available**.

### Hold and Resume
- Customer forgot their wallet? **Put the order on hold in one click** and serve the next customer immediately.
- Held orders appear in a list and can be **resumed with a double-click**.
- No customer details are needed to hold an order.

### Payment and Billing
- Pay by **cash, card or wallet**, with the merchant noted for card and wallet payments (e.g. ABL, JazzCash).
- For cash, the amount to collect is **rounded up to the nearest PKR 10 note**, and the **change is calculated** for you.
- Each bill shows the **subtotal, tax, discounts, amount payable, amount received and balance returned**.
- Bills can be **saved and printed as a PDF**.

### Smart Discounts
- **Product discounts:** each product can carry its own per-unit discount.
- **Seasonal discounts:** the manager defines seasons (start date, end date, percentage). While a season is **active** and the bill date falls inside it, the discount is **applied automatically**.
- **Special discounts:** the cashier can give an extra discount, up to a maximum of **8%** of the bill.

### Editing Existing Orders
- **On-hold orders** can be reopened and changed freely.
- **Paid orders** can still be corrected, but with safeguards:
  - within **7 days** of payment,
  - only after the **manager approves**,
  - and only **once**.
- Stock and the bill are corrected automatically after an edit.

### Inventory Control
- Stock **drops automatically with every sale** and is restored if an edit reduces an order.
- The manager can see **every product and its available quantity** at any time.
- Stock can be **set to an exact value** or **topped up** when new supplies arrive.

### Reports
The manager can view these as tables, with totals where relevant:

| Report | What it shows |
|:---|:---|
| **Incomplete orders** | Orders not yet paid, with the total amount waiting |
| **Completed orders** | Paid orders, with the total amount |
| **Cash sales** | Daily, weekly, monthly, yearly or any custom period |
| **All sales** | Every sale with its total amount and discounts |
| **Top 10 best sellers** | Most sold items with their remaining stock |
| **Top 10 most in stock** | Items with the most stock left, so they aren't re-ordered |

---

## How the Whole Process Works

```mermaid
flowchart TD
    A["Manager sets up<br/>categories and products"] --> B["Barcodes are generated<br/>and saved as images"]
    B --> C["Barcodes are printed<br/>and placed on products"]
    C --> D["Cashier scans<br/>a product"]
    D --> E["Product found and<br/>stock checked"]
    E --> F["Added to the order<br/>running total updates"]
    F --> G{"What next?"}
    G -->|"Scan more"| D
    G -->|"Customer not ready"| H["Hold order"]
    H -->|"Resume later"| F
    G -->|"Ready to pay"| I["Choose payment mode"]
    I --> J["Discounts applied<br/>and total calculated"]
    J --> K["Stock reduced"]
    K --> L["Bill generated<br/>and saved as PDF"]
    L --> M["Sale appears in<br/>manager's reports"]
```

### Step by step

#### 1. Setting up the store (Manager)
The manager creates **product categories** (for example Beverages, Snacks, Dairy), then adds **products** with their price, tax, discount, unit type (by count or by weight) and starting stock. Each product is given a **barcode that begins with its category code**.

#### 2. Barcodes go on the shelves
Every barcode is shown on screen and saved as an image. The store prints these and attaches them to the products.

#### 3. Recording a sale (Cashier)
The cashier opens **New Order**, starts the camera, and scans items one by one. Each scan finds the product, checks stock, and adds it to the order with the total updating live.

#### 4. Pausing a sale (optional)
If the customer needs a moment, one click **holds the order**. The cashier serves the next person, then **resumes** the held order from the list when the customer returns.

#### 5. Taking payment
The cashier presses **Generate Bill**, chooses cash, card or wallet, and optionally adds a special discount. The system applies any seasonal discount automatically, works out the final amount, and calculates change for cash.

#### 6. Bill and stock
When the payment is confirmed, the order is marked **paid**, the **stock is reduced**, and the **bill is generated**. It is shown on screen, ready to **print as a PDF**.

#### 7. Correcting mistakes
If an order needs a change after payment, the cashier **requests approval**. The manager **approves or rejects** it. If approved, the order can be edited once within 7 days, and the stock and bill update to match.

#### 8. Reviewing the business (Manager)
At any time the manager can check **inventory**, see **sales and cash totals** for any period, and spot best sellers and slow-moving stock.

---

## Business Rules at a Glance

| Rule | What it means |
|:---|:---|
| **Barcode format** | 6 digits, first digit never zero, first two digits = category |
| **Stock safety** | An item can't be added if there isn't enough stock |
| **Special discount cap** | At most 8% of the bill |
| **Seasonal discount** | Applied automatically during an active season; if seasons overlap, the largest one is used |
| **Held orders** | Reserve no stock, and can be edited freely |
| **Paid order edits** | Within 7 days, with manager approval, one time only |
| **Cash payments** | Rounded up to the nearest PKR 10, with change returned |
| **Bills** | Every paid order has exactly one bill, replaced if the order is edited |
