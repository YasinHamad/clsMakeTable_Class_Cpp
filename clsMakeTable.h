#pragma once

#include <iostream>
#include <vector>

using namespace std;

class clsMakeTable
{
public:
	enum enPosition { left, center, right, up, down };
	enum enHeaderLetters { enLowerCase, enUpperCase, enNormal };

private:
	vector<vector<string>> _data;
	enPosition _horizontal_position;
	enPosition _vertical_position;
	enHeaderLetters _HeaderLetters;
	bool _line_btw;
	int _HorizontalPadding;
	int _VerticalPadding;
	string _HorizontalChar;
	string _VerticalChar;

	void _PrintTableBorder(vector<int>& _cell_widths, int padding) {
		string result = "";

		for (int& item : _cell_widths) {
			for (int j = 0; j < item + (padding * 2); j++) {
				result += HorizontalChar;
			}
			result += VerticalChar;
		}

		cout << result << endl;
	}

	static void _ConvertHeaderToCapital(vector<vector<string>>& _data) {
		for (string& item : _data[0]) {
			for (char& ch : item) {
				ch = toupper(ch);
			}
		}
	}

	static void _ConvertHeaderToLower(vector<vector<string>>& _data) {
		for (string& item : _data[0]) {
			for (char& ch : item) {
				ch = tolower(ch);
			}
		}
	}

	static bool IsEven(int number) {
		return (number % 2) == 0;
	}

	static string GetChar(int number, string char_to_print) {
		string result = char_to_print;
		for (int i = 1; i < number; i++) result += char_to_print;
		return result;
	}

	static string FormatString(int number, string sentence, enPosition position, string empy_space_char = " ") {
		int length = sentence.length();
		int padding_summation = length - number;

		string result = "";

		int left_padding = 0;
		int right_padding = 0;

		switch (position)
		{
		case(enPosition::center):
		{
			if ((IsEven(length) && IsEven(number)) || (!IsEven(length) && !IsEven(number))) {
				left_padding = right_padding = (number - length) / 2;
			}
			else {
				left_padding = (number - length) / 2;
				right_padding = (number - length) / 2;
				right_padding++;
			}

			result += GetChar(left_padding, empy_space_char);
			result += sentence;
			result += GetChar(right_padding, empy_space_char);
			break;
		}
		case(enPosition::left):
		{
			result += sentence;
			result += GetChar(number - length, empy_space_char);
			break;
		}
		default:
		{
			result += GetChar(number - length, empy_space_char);
			result += sentence;
			break;
		}
		}
		return result;
	}

	void _PrintTableRow(vector<string>& row, vector<int>& widths, int padding, enPosition _position, 
		enPosition _vertical_position = enPosition::center, int vertical_padding = 0) {
		int iterator = 0;

		for (string& item : row) {
			cout << FormatString(widths[iterator] + padding * 2, item, _position) << VerticalChar;
			iterator++;
		}
		cout << endl;
	}

	void _PrintEmptyRow(vector<string>& row, vector<int>& widths, int padding, enPosition _position) {
		int iterator = 0;
		for (string& item : row) {
			cout << FormatString(widths[iterator] + padding * 2, "", _position) << VerticalChar;
			iterator++;
		}
		cout << endl;
	}

public:
	clsMakeTable(vector<vector<string>> data, enPosition horizontal_position, bool line_btw) {
		this->_data = data;
		this->_horizontal_position = horizontal_position;
		this->_vertical_position = enPosition::center;
		this->_line_btw = line_btw;
		this->_HorizontalPadding = 5;
		this->_VerticalPadding = 0;
		this->_HeaderLetters = enHeaderLetters::enUpperCase;
		this->_HorizontalChar = "-";
		this->_VerticalChar = "|";
	}

	vector<vector<string>> Getdata() { return _data; }
	void Setdata(vector<vector<string>> data) { this->_data = data; }
	__declspec(property(get = Getdata, put = Setdata)) vector<vector<string>> data;

	enPosition GetHorizontalPosition() { return _horizontal_position; }
	void SetHorizontalPosition(enPosition position) { this->_horizontal_position = position; }
	__declspec(property(get = GetHorizontalPosition, put = SetHorizontalPosition)) enPosition HorizontalPosition;

	enPosition GetVerticalPosition() { return _vertical_position; }
	void SetVerticalPosition(enPosition position) { this->_vertical_position = position; }
	__declspec(property(get = GetVerticalPosition, put = SetVerticalPosition)) enPosition VerticalPosition;

	bool Getline_btw() { return _line_btw; }
	void Setline_btw(bool line_btw) { this->_line_btw = line_btw; }
	__declspec(property(get = Getline_btw, put = Setline_btw)) bool line_btw;

	int GetHorizontalPadding() { return _HorizontalPadding; }
	void SetHorizontalPadding(int padding) {
		if (padding <= 3) this->_HorizontalPadding = 3;
		else this->_HorizontalPadding = padding;
	}
	__declspec(property(get = GetHorizontalPadding, put = SetHorizontalPadding)) int HorizontalPadding;

	int GetVerticalPadding() { return _VerticalPadding; }
	void SetVerticalPadding(int padding) {
		if (padding <= 0) this->_VerticalPadding = 0;
		else this->_VerticalPadding = padding;
	}
	__declspec(property(get = GetVerticalPadding, put = SetVerticalPadding)) int VerticalPadding;

	enHeaderLetters GetHeaderLetters() { return _HeaderLetters; }
	void SetHeaderLetters(enHeaderLetters HeaderLetters) { this->_HeaderLetters = HeaderLetters; }
	__declspec(property(get = GetHeaderLetters, put = SetHeaderLetters)) enHeaderLetters HeaderLetters;

	string GetHorizontalChar() { return _HorizontalChar; }
	void SetHorizontalChar(string HorizontalChar) { this->_HorizontalChar = HorizontalChar; }
	__declspec(property(get = GetHorizontalChar, put = SetHorizontalChar)) string HorizontalChar;

	string GetVerticalChar() { return _VerticalChar; }
	void SetVerticalChar(string VerticalChar) { this->_VerticalChar = VerticalChar; }
	__declspec(property(get = GetVerticalChar, put = SetVerticalChar)) string VerticalChar;


	void MakeTable() {
		int number_of_columns = _data[0].size();
		int number_of_rows = _data.size();
		int iterator = 0;

		vector<int> num_of_spaces_for_each_column;

		// initialize the vector num_of_spaces_for_each_column
		for (int i = 0; i < number_of_columns; i++) num_of_spaces_for_each_column.push_back(0);

		for (vector<string>& vec : _data) {
			for (string& item : vec) {
				num_of_spaces_for_each_column[iterator] =
					(item.length() > num_of_spaces_for_each_column[iterator]) ? item.length() : num_of_spaces_for_each_column[iterator];
				iterator++;
			}
			iterator = 0;
		}

		_PrintTableBorder(num_of_spaces_for_each_column, HorizontalPadding);

		switch (HeaderLetters) {
		case enHeaderLetters::enUpperCase: { _ConvertHeaderToCapital(_data); break; }
		case enHeaderLetters::enLowerCase: { _ConvertHeaderToLower(_data); break; }
		default:;
		}

		iterator = 0;
		for (vector<string>& vec : _data) {

			// print table row
			switch (VerticalPosition) {
			case enPosition::up: {
				_PrintTableRow(vec, num_of_spaces_for_each_column, HorizontalPadding, _horizontal_position,
					VerticalPosition, VerticalPadding);
				for (int i = 1; i <= VerticalPadding * 2; i++) _PrintEmptyRow(vec, num_of_spaces_for_each_column, HorizontalPadding, HorizontalPosition);
				break;
			}
			case enPosition::down: {
				for (int i = 1; i <= VerticalPadding * 2; i++) _PrintEmptyRow(vec, num_of_spaces_for_each_column, HorizontalPadding, HorizontalPosition);
				_PrintTableRow(vec, num_of_spaces_for_each_column, HorizontalPadding, _horizontal_position,
					VerticalPosition, VerticalPadding);
				break;
			}
			default: {
				for (int i = 1; i <= VerticalPadding; i++) _PrintEmptyRow(vec, num_of_spaces_for_each_column, HorizontalPadding, HorizontalPosition);
				_PrintTableRow(vec, num_of_spaces_for_each_column, HorizontalPadding, _horizontal_position,
					VerticalPosition, VerticalPadding);
				for (int i = 1; i <= VerticalPadding; i++) _PrintEmptyRow(vec, num_of_spaces_for_each_column, HorizontalPadding, HorizontalPosition);
				break;
			}
			}

			if (iterator == 0) _PrintTableBorder(num_of_spaces_for_each_column, HorizontalPadding);

			if (line_btw && iterator != 0) _PrintTableBorder(num_of_spaces_for_each_column, HorizontalPadding);

			iterator++;
		}

		if (!line_btw) _PrintTableBorder(num_of_spaces_for_each_column, HorizontalPadding);
	}
};