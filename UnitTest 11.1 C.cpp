#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>

#pragma warning(disable : 4996)

// Підключаємо C-код без конфлікту макросів та імен
extern "C" {
#include "../Project 11.1/pair_search.h"
#include "../Project 11.1/pair_search.c"
}

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111C
{
	TEST_CLASS(UnitTest111C)
	{
	private:
		void WriteTempFile(const char* fname, const char* content)
		{
			std::ofstream fout(fname, std::ios::out | std::ios::trunc | std::ios::binary);
			Assert::IsTrue(fout.is_open(), L"Не вдалося створити тимчасовий файл.");
			fout << content;
			fout.close();
		}

	public:
		TEST_METHOD(HasDoubleLetters_FoundAA)
		{
			const char* fname = "ut_c_aa.txt";
			WriteTempFile(fname, "First line\nSecond line with aa inside\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsTrue(found);
		}

		TEST_METHOD(HasDoubleLetters_FoundBB)
		{
			const char* fname = "ut_c_bb.txt";
			WriteTempFile(fname, "hobby\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsTrue(found);
		}

		TEST_METHOD(HasDoubleLetters_FoundCC)
		{
			const char* fname = "ut_c_cc.txt";
			WriteTempFile(fname, "soccer\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsTrue(found);
		}

		TEST_METHOD(HasDoubleLetters_NotFound)
		{
			const char* fname = "ut_c_none.txt";
			WriteTempFile(fname, "Hello world\nabc acb bca\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsFalse(found);
		}

		TEST_METHOD(HasDoubleLetters_SplitAcrossLinesIsFalse)
		{
			const char* fname = "ut_c_newline.txt";
			WriteTempFile(fname, "linea\nanother\n");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsFalse(found);
		}

		TEST_METHOD(HasDoubleLetters_EmptyFile)
		{
			const char* fname = "ut_c_empty.txt";
			WriteTempFile(fname, "");

			bool found = HasDoubleLetters(fname);
			std::remove(fname);

			Assert::IsFalse(found);
		}

		TEST_METHOD(HasDoubleLetters_MissingFile)
		{
			bool found = HasDoubleLetters("missing_file_c_11_1.txt");

			Assert::IsFalse(found);
		}
	};
}