// Cindy Garcia
// CPSC 121L-10
// 04-06-2023
// cgarcia.21@csu.fullerton.edu email
// @CG166
//
// Lab 11-1
// If it is a pair programming lab please specify partner below.
// Partner: @peteranteater

#include <string>

class Plane {
 public:
  // ====================== YOUR CODE HERE ======================
  // Define the following constructors using member initializer
  //  list syntax:
  //
  //   1. A default constructor, which initializes seat count
  //      to 121, passenger count to 121, and the flight
  //      destination to "Fullerton".
  //   2. A constructor overload which accepts the seat count,
  //      passenger count, and flight destination and initializes
  //      each corresponding member variable appropriately.
  // ============================================================
  Plane()
      : seat_count_{121}, passenger_count_{121}, destination_{"Fullerton"} {}
  Plane(const int& seat_count, const int& passengers,
        const std::string& destination);
  int GetPassengerCount() const {
    return passenger_count_;
  }
  void SetPassengerCount(int passengers) {
    passenger_count_ = passengers;
  }
  int GetSeatCount() const {
    return seat_count_;
  }
  void SetSeatCount(int seats) {
    seat_count_ = seats;
  }
  std::string GetDestination() const {
    return destination_;
  }
  void SetDestination(const std::string& dest) {
    destination_ = dest;
  }

 private:
  int seat_count_;
  int passenger_count_;
  std::string destination_;
};