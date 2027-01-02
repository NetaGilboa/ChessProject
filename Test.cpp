//
//#include "Board.h"
//#include <iostream>
//#include <string>
//
//const std::string STARTING_BOARD =
//"rnbqkbnr"
//"pppppppp"
//"........"
//"........"
//"........"
//"........"
//"pppppppp"
//"rnbqkbnr";
//
//// Custom board with a piece blocking the white pawn at e2.
//const std::string PAWN_BLOCKED_BOARD =
//"rnbqkbnr"
//"pppppppp"
//"....p..."
//"........"
//"........"
//"........"
//"pppppppp"
//"rnbqkbnr";
//
//int passed = 0;
//int failed = 0;
//
//void test(const std::string& name, OPCODES actual, OPCODES expected)
//{
//    if (actual == expected)
//    {
//        std::cout << "[PASS] " << name << '\n';
//        passed++;
//    }
//    else
//    {
//        std::cout << "[FAIL] " << name
//            << " | Expected: " << (int)expected
//            << " | Got: " << (int)actual << '\n';
//        failed++;
//    }
//}
//
//void testCondition(const std::string& name, bool actual, bool expected)
//{
//    if (actual == expected)
//    {
//        std::cout << "[PASS] " << name << '\n';
//        passed++;
//    }
//    else
//    {
//        std::cout << "[FAIL] " << name << '\n';
//        failed++;
//    }
//}
//
//// ---------------- PAWN ----------------
//
//void testPawn()
//{
//    std::cout << "\n===== PAWN TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//        test("Pawn moves one square",
//            b.movePiece(Point(4, 1), Point(4, 2), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Pawn moves two squares initially",
//            b.movePiece(Point(4, 1), Point(4, 3), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Pawn cannot move three squares",
//            b.movePiece(Point(4, 1), Point(4, 4), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Pawn cannot move backwards",
//            b.movePiece(Point(4, 1), Point(4, 0), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Pawn cannot move diagonally into empty square",
//            b.movePiece(Point(4, 1), Point(5, 2), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(PAWN_BLOCKED_BOARD);
//        test("Pawn cannot move through another piece",
//            b.movePiece(Point(4, 1), Point(4, 3), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        test("Pawn moves one square",
//            b.movePiece(Point(4, 1), Point(4, 2), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//
//        test("Pawn cannot move two squares after moving",
//            b.movePiece(Point(4, 2), Point(4, 4), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//}
//
//// ---------------- ROOK ----------------
//
//void testRook()
//{
//    std::cout << "\n===== ROOK TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//        test("Rook cannot jump over pieces",
//            b.movePiece(Point(0, 0), Point(0, 3), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        Point pawn(0, 1);
//        b.deletePiece(pawn);
//
//        test("Rook moves vertically",
//            b.movePiece(Point(0, 0), Point(0, 3), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        Point pawn(0, 1);
//        Point knight(1, 0);
//        Point bishop(2, 0);
//        Point queen(3, 0);
//
//        b.deletePiece(pawn);
//        b.deletePiece(knight);
//        b.deletePiece(bishop);
//        b.deletePiece(queen);
//
//        test("Rook moves horizontally",
//            b.movePiece(Point(0, 0), Point(3, 0), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Rook cannot move diagonally",
//            b.movePiece(Point(0, 0), Point(1, 1), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//}
//
//// ---------------- KNIGHT ----------------
//
//void testKnight()
//{
//    std::cout << "\n===== KNIGHT TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//        test("Knight moves in L shape",
//            b.movePiece(Point(1, 0), Point(2, 2), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Knight can jump over pieces",
//            b.movePiece(Point(1, 0), Point(0, 2), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Knight cannot move like a rook",
//            b.movePiece(Point(1, 0), Point(1, 2), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Knight cannot capture own piece",
//            b.movePiece(Point(1, 0), Point(3, 1), Colors::WHITE),
//            OPCODES::OWN_PIECE_IN_DST);
//    }
//}
//
//// ---------------- BISHOP ----------------
//
//void testBishop()
//{
//    std::cout << "\n===== BISHOP TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//        test("Bishop cannot jump over pieces",
//            b.movePiece(Point(2, 0), Point(4, 2), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        Point pawn(3, 1);
//        b.deletePiece(pawn);
//
//        test("Bishop moves diagonally",
//            b.movePiece(Point(2, 0), Point(4, 2), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Bishop cannot move horizontally",
//            b.movePiece(Point(2, 0), Point(3, 0), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        Point pawn(1, 6);
//        b.deletePiece(pawn);
//
//        test("Bishop moves diagonally in negative row direction",
//            b.movePiece(Point(2, 7), Point(0, 5), Colors::BLACK),
//            OPCODES::VALID_MOVE);
//    }
//}
//
//// ---------------- QUEEN ----------------
//
//void testQueen()
//{
//    std::cout << "\n===== QUEEN TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//
//        Point pawn(3, 1);
//        b.deletePiece(pawn);
//
//        test("Queen moves vertically",
//            b.movePiece(Point(3, 0), Point(3, 3), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        Point pawn(4, 1);
//        b.deletePiece(pawn);
//
//        test("Queen moves diagonally",
//            b.movePiece(Point(3, 0), Point(4, 1), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Queen cannot jump over pieces",
//            b.movePiece(Point(3, 0), Point(3, 3), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Queen cannot move like a knight",
//            b.movePiece(Point(3, 0), Point(5, 1), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//}
//
//// ---------------- KING ----------------
//
//void testKing()
//{
//    std::cout << "\n===== KING TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//        test("King cannot move through its own pawn",
//            b.movePiece(Point(4, 0), Point(4, 1), Colors::WHITE),
//            OPCODES::OWN_PIECE_IN_DST);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        Point pawn(4, 1);
//        b.deletePiece(pawn);
//
//        test("King moves one square vertically",
//            b.movePiece(Point(4, 0), Point(4, 1), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("King cannot move two squares",
//            b.movePiece(Point(4, 0), Point(4, 2), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("King cannot move diagonally two squares",
//            b.movePiece(Point(4, 0), Point(6, 2), Colors::WHITE),
//            OPCODES::INVALID_PIECE_MOVMENT);
//    }
//}
//
//// ---------------- CAPTURES ----------------
//
//void testCaptures()
//{
//    std::cout << "\n===== CAPTURE TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//
//        b.movePiece(Point(4, 1), Point(4, 3), Colors::WHITE);
//        b.movePiece(Point(3, 6), Point(3, 4), Colors::BLACK);
//
//        test("Pawn captures enemy pawn",
//            b.movePiece(Point(4, 3), Point(3, 4), Colors::WHITE),
//            OPCODES::VALID_MOVE);
//    }
//}
//
//// ---------------- BOARD ----------------
//
//void testBoard()
//{
//    std::cout << "\n===== BOARD TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//        test("Cannot move from empty square",
//            b.movePiece(Point(4, 4), Point(4, 5), Colors::WHITE),
//            OPCODES::NO_PIECE_IN_SRC);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Cannot move opponent's piece",
//            b.movePiece(Point(4, 6), Point(4, 5), Colors::WHITE),
//            OPCODES::NO_PIECE_IN_SRC);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Cannot move to same square",
//            b.movePiece(Point(4, 1), Point(4, 1), Colors::WHITE),
//            OPCODES::SAME_SRC_DST);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//        test("Detects invalid destination",
//            b.movePiece(Point(4, 1), Point(8, 2), Colors::WHITE),
//            OPCODES::MOVE_INDEX_INVALID);
//    }
//}
//
//// ---------------- CHECK ----------------
//
//void testCheck()
//{
//    std::cout << "\n===== CHECK TESTS =====\n";
//
//    {
//        Board b(STARTING_BOARD);
//
//        // Fool's Mate sequence
//        b.movePiece(Point(5, 1), Point(5, 2), Colors::WHITE);
//        b.movePiece(Point(4, 6), Point(4, 4), Colors::BLACK);
//        b.movePiece(Point(6, 1), Point(6, 3), Colors::WHITE);
//
//        test("Queen delivers check",
//            b.movePiece(Point(3, 7), Point(7, 3), Colors::BLACK),
//            OPCODES::MOVE_CHECKED);
//
//        testCondition("White king is in check",
//            b.isChecked(Colors::WHITE), true);
//
//        test("White cannot ignore check",
//            b.movePiece(Point(0, 1), Point(0, 2), Colors::WHITE),
//            OPCODES::MOVE_WILL_CHECK_SELF);
//    }
//
//    {
//        Board b(STARTING_BOARD);
//
//        testCondition("Starting position is not check",
//            b.isChecked(Colors::WHITE), false);
//
//        testCondition("Black king is not in check initially",
//            b.isChecked(Colors::BLACK), false);
//    }
//}
//
//// ---------------- MAIN ----------------
//
//int main()
//{
//    testPawn();
//    testRook();
//    testKnight();
//    testBishop();
//    testQueen();
//    testKing();
//    testCaptures();
//    testBoard();
//    testCheck();
//
//    std::cout << "\n============================\n";
//    std::cout << "TESTS PASSED: " << passed << '\n';
//    std::cout << "TESTS FAILED: " << failed << '\n';
//    std::cout << "TOTAL: " << passed + failed << '\n';
//    std::cout << "============================\n";
//
//    return failed == 0 ? 0 : 1;
//}









#include "Board.h"
#include "GraphicsPipe.h"
#include <iostream>
#include <string>

int main()
{
    const std::string BOARD_FOR_GRAPHICS =
        "rnbqkbnr"
        "pppppppp"
        "################################"
        "PPPPPPPP"
        "RNBQKBNR"
        "0";

    const std::string BOARD_FOR_ENGINE =
        "rnbqkbnr"
        "pppppppp"
        "########"
        "########"
        "########"
        "########"
        "pppppppp"
        "rnbqkbnr";

    try
    {
        Board board(BOARD_FOR_ENGINE);
        GraphicsPipe graphics(BOARD_FOR_GRAPHICS);

        Colors currentPlayer = Colors::WHITE;

        while (true)
        {
            std::string moveStr = graphics.getMessageFromGraphics();

            if (moveStr == "quit")
                break;

            Point src(0, 0);
            Point dest(0, 0);

            try
            {
                graphics.parseMove(moveStr, src, dest);
            }
            catch (const std::exception&)
            {
                graphics.sendOpcode(OPCODES::MOVE_INDEX_INVALID);
                continue;
            }

            OPCODES result =
                board.movePiece(src, dest, currentPlayer);

            graphics.sendOpcode(result);

            if (result == OPCODES::VALID_MOVE ||
                result == OPCODES::MOVE_CHECKED)
            {
                currentPlayer =
                    (currentPlayer == Colors::WHITE)
                    ? Colors::BLACK
                    : Colors::WHITE;
            }
        }
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}

