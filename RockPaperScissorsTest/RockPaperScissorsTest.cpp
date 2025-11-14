#include "pch.h"
#include "CppUnitTest.h"

extern "C" {
#include "../RockPaperScissors/function.c"
}







using namespace Microsoft::VisualStudio::CppUnitTestFramework;
namespace RockPaperScissorsTest
{
    TEST_CLASS(RockPaperScissorsTest)
    {
    public:


        TEST_METHOD(PaperBeatsRock)

        {

            char Expected[] = { "Player1" };
            char Actual[] = { "" };
            Actual[10] = RockPaperScissors({ "Paper" }, { "Rock" });
            Assert::AreEqual(Actual, Expected);
        }
        TEST_METHOD(ScissorsLosesToRock)
        {
            char Expected[] = { "Player2" };
            char Actual[] = { "" };
            Actual[10] = RockPaperScissors({ "Scissors" }, { "Rock" });
            Assert::AreEqual(Actual, Expected);
        }
        TEST_METHOD(ScissorDraw)
        {
            char Expected[] = { "Draw" };
            char Actual[] = { "" };
            Actual[10] = RockPaperScissors({ "Scissors" }, { "Scissors" });
            Assert::AreEqual(Actual, Expected);
        }
        TEST_METHOD(ababaInvalid)
        {
            char Expected[] = { "Invalid" };
            char Actual[] = { "" };
            Actual[10] = RockPaperScissors({ "ababa" }, { "ababa" });
            Assert::AreEqual(Actual, Expected);
        }

    };
}
