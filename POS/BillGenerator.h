#pragma once
#include<string>
#include"Bill.h"
#include"BillStorage.h"
#include"order.h"
#include"Product.h"
namespace pos {
	class BillGenerator {
		const IOrderRepository& orders_;
		const IProductRepository& products_;
		IBillRepository& bills_;
	public:
		BillGenerator(const IOrderRepository& orders, const IProductRepository& products, IBillRepository& bills);
		Bill generateBill(const std::string& orderId, const BillAdjustments& adj);
	};
} // namespace pos
