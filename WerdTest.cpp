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

//guess stuff

//simple guess right
TEST(WerdTest, guess_right){ 
  Werd game("Secret");
  ASSERT_EQ(true, game.guess("Secret"));
}

//simple guess wrong
TEST(WerdTest, guess_wrong){
    Werd game("Becret");
    ASSERT_EQ(false, game.guess("Secret"));
}

//wrong case guess
TEST(WerdTest, guess_wrong_case){
    Werd game("Secret");
    ASSERT_EQ(false, game.guess("secret"));
    ASSERT_EQ(false, game.guess("SECRET"));
    ASSERT_EQ(false, game.guess("SeCrEt"));
}

TEST(WerdTest, guess_empty){
    Werd game("Secret");
    ASSERT_EQ(false, game.guess(""));
    ASSERT_EQ(false, game.guess(" "));

}

TEST(WerdTest, guess_one_off){
    Werd game("Secret");
    ASSERT_EQ(false, game.guess("Secre"));
    ASSERT_EQ(false, game.guess("Secrett"));
    ASSERT_EQ(false, game.guess("Xecret"));
    ASSERT_EQ(false, game.guess("Sec et"));
}

TEST(WerdTest, single_letter){
    Werd game("Secret");
    ASSERT_EQ(false, game.guess("X"));
}

//for distance stuff

TEST(WerdTest, dist_same){
    Werd game("Secret");
    ASSERT_EQ(0, game.distance("Secret"));
}

TEST(WerdTest, dist_one_off){
    Werd game("Secret");
    ASSERT_EQ(1, game.distance("Secre"));
    ASSERT_EQ(1, game.distance("ecret"));
    ASSERT_EQ(1, game.distance("Secet"));
}

TEST(WerdTest, dist_all_off){
	Werd game("Secret");
    ASSERT_EQ(6, game.distance("XXXXXX"));
}

TEST(WerdTest, mixed_letters){
	Werd game("Secret");
	ASSERT_EQ(4, game.distance("terceS"));
	ASSERT_EQ(6, game.distance("eSrcte"));
}



