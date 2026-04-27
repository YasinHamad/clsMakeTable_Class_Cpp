# Purpose
I built this class for several reasons : 
- There are some console C++ application I have worked on where I needed to display data on screen in tables, so I needed something to help me do that quickly.
- To practice OOP.
- To have fun :)

# How to use
You should make an instance and give it the data. If you kept everything as it is, you will get the default shape.  
You can customize the table as you want.  

Examples :  

This is the default shape
```cpp
// these are the table's data
vector<vector<string>> data = {
	{"header1", "header2", "HEADER3"}, // this will be the header
	{"item1", "item2", "item3"}, // this is the first row
	{"item4", "item5", "item6"}, // this is the second, and so on
	{"item7", "item8", "item9"}
};

clsMakeTable my_table(data, clsMakeTable::enPosition::center, true);
my_table.MakeTable();
```
Output : 
```output
-----------------|-----------------|-----------------|
     HEADER1     |     HEADER2     |     HEADER3     |
-----------------|-----------------|-----------------|
      item1      |      item2      |      item3      |
-----------------|-----------------|-----------------|
      item4      |      item5      |      item6      |
-----------------|-----------------|-----------------|
      item7      |      item8      |      item9      |
-----------------|-----------------|-----------------|
```

Using the third parameter, you can choose whether to put a line btw rows or not  
```cpp
clsMakeTable my_table(data, clsMakeTable::enPosition::center, false);
my_table.MakeTable();
```
Output : 
```output
-----------------|-----------------|-----------------|
     HEADER1     |     HEADER2     |     HEADER3     |
-----------------|-----------------|-----------------|
      item1      |      item2      |      item3      |
      item4      |      item5      |      item6      |
      item7      |      item8      |      item9      |
-----------------|-----------------|-----------------|
```

Using the second parameter, you can choose where the text should go horizontally
```cpp
clsMakeTable my_table(data, clsMakeTable::enPosition::left, false);
my_table.MakeTable();
my_table = clsMakeTable(data, clsMakeTable::enPosition::right, false);
my_table.MakeTable();
```
Output : 
```output
-----------------|-----------------|-----------------|
HEADER1          |HEADER2          |HEADER3          |
-----------------|-----------------|-----------------|
item1            |item2            |item3            |
item4            |item5            |item6            |
item7            |item8            |item9            |
-----------------|-----------------|-----------------|


-----------------|-----------------|-----------------|
          HEADER1|          HEADER2|          HEADER3|
-----------------|-----------------|-----------------|
            item1|            item2|            item3|
            item4|            item5|            item6|
            item7|            item8|            item9|
-----------------|-----------------|-----------------|
```

You can convert the header to uppercase, lowercase, or keep it as it is
```cpp
clsMakeTable my_table(data, clsMakeTable::enPosition::center, false);
my_table.HeaderLetters = clsMakeTable::enHeaderLetters::enLowerCase;
my_table.MakeTable();

my_table = clsMakeTable(data, clsMakeTable::enPosition::center, false);
my_table.HeaderLetters = clsMakeTable::enHeaderLetters::enUpperCase;
my_table.MakeTable();

my_table = clsMakeTable(data, clsMakeTable::enPosition::center, false);
my_table.HeaderLetters = clsMakeTable::enHeaderLetters::enNormal;
my_table.MakeTable();
```
Output : 
```output
-----------------|-----------------|-----------------|
     header1     |     header2     |     header3     |
-----------------|-----------------|-----------------|
      item1      |      item2      |      item3      |
      item4      |      item5      |      item6      |
      item7      |      item8      |      item9      |
-----------------|-----------------|-----------------|


-----------------|-----------------|-----------------|
     HEADER1     |     HEADER2     |     HEADER3     |
-----------------|-----------------|-----------------|
      item1      |      item2      |      item3      |
      item4      |      item5      |      item6      |
      item7      |      item8      |      item9      |
-----------------|-----------------|-----------------|


-----------------|-----------------|-----------------|
     header1     |     header2     |     HEADER3     |
-----------------|-----------------|-----------------|
      item1      |      item2      |      item3      |
      item4      |      item5      |      item6      |
      item7      |      item8      |      item9      |
-----------------|-----------------|-----------------|
```

You can set the horizontal padding, which is the spaces btw the longest cell content and the border.  
3 spaces is the minimum, and 5 is the default
```cpp
clsMakeTable my_table(data, clsMakeTable::enPosition::center, false);
my_table.HorizontalPadding = 3;
my_table.MakeTable();

my_table = clsMakeTable(data, clsMakeTable::enPosition::center, false);
my_table.HorizontalPadding = 8;
my_table.MakeTable();
```
Output : 
```output
-------------|-------------|-------------|
   HEADER1   |   HEADER2   |   HEADER3   |
-------------|-------------|-------------|
    item1    |    item2    |    item3    |
    item4    |    item5    |    item6    |
    item7    |    item8    |    item9    |
-------------|-------------|-------------|


-----------------------|-----------------------|-----------------------|
        HEADER1        |        HEADER2        |        HEADER3        |
-----------------------|-----------------------|-----------------------|
         item1         |         item2         |         item3         |
         item4         |         item5         |         item6         |
         item7         |         item8         |         item9         |
-----------------------|-----------------------|-----------------------|
```

You can also set the vertical padding.  
0 is the minimum and the default
```cpp
clsMakeTable my_table(data, clsMakeTable::enPosition::center, false);
my_table.VerticalPadding = 1;
my_table.MakeTable();

my_table = clsMakeTable(data, clsMakeTable::enPosition::center, false);
my_table.VerticalPadding = 2;
my_table.MakeTable();
```
Output : 
```output
-----------------|-----------------|-----------------|
                 |                 |                 |
     HEADER1     |     HEADER2     |     HEADER3     |
                 |                 |                 |
-----------------|-----------------|-----------------|
                 |                 |                 |
      item1      |      item2      |      item3      |
                 |                 |                 |
                 |                 |                 |
      item4      |      item5      |      item6      |
                 |                 |                 |
                 |                 |                 |
      item7      |      item8      |      item9      |
                 |                 |                 |
-----------------|-----------------|-----------------|


-----------------|-----------------|-----------------|
                 |                 |                 |
                 |                 |                 |
     HEADER1     |     HEADER2     |     HEADER3     |
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
                 |                 |                 |
                 |                 |                 |
      item1      |      item2      |      item3      |
                 |                 |                 |
                 |                 |                 |
                 |                 |                 |
                 |                 |                 |
      item4      |      item5      |      item6      |
                 |                 |                 |
                 |                 |                 |
                 |                 |                 |
                 |                 |                 |
      item7      |      item8      |      item9      |
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
```

When using `VerticalPadding >= 1`, you can use the `VerticalPosition` and the `HorizontalPosition` to put the cell's content where you want.  
Since each one gives you 3 choices, then they both give you 9 choices.  
`up-center`, `up-left`, `up-right`.  
`center-center`, `center-left`, `center-right`.  
`down-center`, `down-left`, `down-right`.  
```cpp
clsMakeTable my_table(data, clsMakeTable::enPosition::center, true);
my_table.VerticalPadding = 1;
my_table.VerticalPosition = clsMakeTable::enPosition::up;
my_table.HorizontalPosition = clsMakeTable::enPosition::right;
my_table.MakeTable();

my_table = clsMakeTable(data, clsMakeTable::enPosition::center, true);
my_table.VerticalPosition = clsMakeTable::enPosition::center;
my_table.HorizontalPosition = clsMakeTable::enPosition::left;
my_table.VerticalPadding = 2;
my_table.MakeTable();
```
Output : 
```output
-----------------|-----------------|-----------------|
          HEADER1|          HEADER2|          HEADER3|
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
            item1|            item2|            item3|
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
            item4|            item5|            item6|
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
            item7|            item8|            item9|
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|


-----------------|-----------------|-----------------|
                 |                 |                 |
                 |                 |                 |
HEADER1          |HEADER2          |HEADER3          |
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
                 |                 |                 |
                 |                 |                 |
item1            |item2            |item3            |
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
                 |                 |                 |
                 |                 |                 |
item4            |item5            |item6            |
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
                 |                 |                 |
                 |                 |                 |
item7            |item8            |item9            |
                 |                 |                 |
                 |                 |                 |
-----------------|-----------------|-----------------|
```

You can choose the chars that you want to build the table with. The `-` and `|` are the default chars.  
```cpp
clsMakeTable my_table(data, clsMakeTable::enPosition::center, true);
my_table.HorizontalChar = "*";
my_table.VerticalChar = "#";
my_table.MakeTable();
```
Output : 
```output
*****************#*****************#*****************#
     HEADER1     #     HEADER2     #     HEADER3     #
*****************#*****************#*****************#
      item1      #      item2      #      item3      #
*****************#*****************#*****************#
      item4      #      item5      #      item6      #
*****************#*****************#*****************#
      item7      #      item8      #      item9      #
*****************#*****************#*****************#
```