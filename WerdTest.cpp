/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}
//empty word
TEST(WerdTest, empty_word){
	Werd game("");
	ASSERT_EQ( true, game.guess("Secret"));
}
//empty guess
TEST(WerdTest, empty_guess){
	Werd game("secret");
	ASSERT_EQ( true, game.guess(""));
}