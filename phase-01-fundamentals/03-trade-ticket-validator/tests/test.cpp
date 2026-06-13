#include "ticket.hpp"

#include <gtest/gtest.h>

TEST(TradeTicket, AcceptsValidTicket) {
    const learncpp::ticket::TradeTicket ticket{
        "AAPL", learncpp::ticket::Side::buy, 10, 100.0,
        learncpp::ticket::OrderType::limit};
    EXPECT_TRUE(learncpp::ticket::validate(ticket).empty());
}

TEST(TradeTicket, ReportsMultipleErrors) {
    const learncpp::ticket::TradeTicket ticket{
        "", learncpp::ticket::Side::unknown, 0, 0.0,
        learncpp::ticket::OrderType::limit};
    EXPECT_EQ(4U, learncpp::ticket::validate(ticket).size());
}
