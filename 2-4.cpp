// task1.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <vector>

template <typename  T> class DynamicArray {

public:
    DynamicArray(int Rows, int Columns, std::string& Name, T Value) {
        rows = Rows;
        columns = Columns;
        size = rows * columns;
        sizeLink = &size;
        name = &Name;
        *name = "PLAYTEST v0.1b - " + *name;

        vectorValues.resize(rows);

        for (int i = 0; i < rows; i++)
        {
            vectorValues[i].resize(columns);
            for (int j = 0; j < columns; j++)
            {
                vectorValues[i][j] = Value;
            }
        }

    }
    ~DynamicArray() {
        std::cout << "\t\nObject deleted" << std::endl;
    }

    DynamicArray& operator=(DynamicArray& other) {
        rows = other.rows;
        columns = other.columns;
        size = other.size;
        sizeLink = new int(*other.sizeLink);
        name = new std::string(*other.name);

        vectorValues.resize(other.rows);

        for (int i = 0; i < other.rows; i++)
        {
            vectorValues[i].resize(other.columns);
            for (int j = 0; j < other.columns; j++)
            {
                vectorValues[i][j] = other.vectorValues[i][j];
            }
        }

        std::cout << "Array is copied" << std::endl;
        return *this;
    }
    void GetValues();

    int* sizeLink{};
    std::string* name;

private:
    int rows = 1;
    int columns = 1;
    int size = 0;
    std::vector<std::vector<T>> vectorValues;
};

template<typename T>
void DynamicArray<T>::GetValues()
{
    std::cout << "\n\tMap values are" << std::endl;
    for (int i = 0; i < rows; i++)
    {
        std::cout << " | ";
        for (int j = 0; j < columns; j++)
        {
            std::cout << " - " << vectorValues[i][j] << " - ";
        }
        std::cout << " | " << std::endl;
    }
    std::cout << std::endl;
}

int main()
{
    // создаем первый массив
    std::string mapName = "Void gate 3";
    DynamicArray<std::string>* UserArray = new DynamicArray<std::string>{ 5,5, mapName,"FreeCell" };
    std::cout << "The first map name is " << *UserArray->name << std::endl;
    std::cout << "The first map size is " << *UserArray->sizeLink << std::endl;
    std::cout << "The first map values are " << std::endl;

    UserArray->GetValues();//вывод всех значений в cout

    //создаем пустой массив и копируем в него наш первый массив
    std::string empty = "Empty";
    DynamicArray<std::string>* NewUserArray = new DynamicArray<std::string>{ 1,1, empty,"Empty" };
    std::cout << "The second map name is " << *NewUserArray->name << std::endl;
    std::cout << "The second map size is " << *NewUserArray->sizeLink << std::endl;
    std::cout << "The second map values are " << std::endl;

    NewUserArray->GetValues();//вывод всех значений в cout

    *NewUserArray = *UserArray;

    std::cout << "The second map name after coppied is " << *NewUserArray->name << std::endl;
    std::cout << "The second map size after coppied is " << *NewUserArray->sizeLink << std::endl;
    std::cout << "The second map values after coppied are " << std::endl;

    NewUserArray->GetValues();//вывод всех значений в cout

    delete UserArray;
}















//// task1.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
////
//
//#include <iostream>
//#include <string>
//#include <vector>
//
//template <typename  T> class DynamicArray {
//
//public:
//    DynamicArray(int Rows, int Columns, std::string &Name,T Value) {
//        rows = Rows;
//        columns = Columns;
//        size = rows * columns;
//        sizeLink = &size;
//        name = &Name;
//        *name = "PLAYTEST v0.1b - " + *name;
//        for (int i{}; i < rows; i++)
//        {
//            arrayValues[i] = new T[columns]{Value};
//        }
//        for (int i = 0; i < rows; i++)
//        {
//            for (int j = 0; j < columns; j++)
//            {
//                arrayValues[i][j] = Value;
//            }
//        }
//
//        vectorValues.resize(rows);
//        for (int i = 0; i < rows; i++)
//        {
//            vectorValues[i].resize(columns);
//            //vectorValues[i].push_back(new T[columns]);
//            for (int j = 0; j < columns; j++)
//            {
//                vectorValues[i][j] = Value;
//            }
//        }
//
//    }
//    ~DynamicArray() {
//        std::cout << "\t\nObject deleted" << std::endl;
//    }
//
//    DynamicArray& operator=(DynamicArray& other){
//        int rows = other.rows;
//        int columns = other.columns;
//        int size = other.size;
//        sizeLink = new int (*other.sizeLink);
//        name = new std::string(*other.name);
//
//        for (int i{}; i < rows; i++)
//        {
//            arrayValues[i] = new T[columns]{ *other.arrayValues[i]};
//            
//        }
//        for (int i = 0; i < rows; i++)
//        {
//            for (int j = 0; j < columns; j++)
//            {
//                arrayValues[i][j] = other.arrayValues[i][j];
//            }
//        }
//
//        vectorValues.resize(rows);
//        for (int i = 0; i < rows; i++)
//        {
//            vectorValues[i].resize(columns);
//            //vectorValues[i].push_back(new T[columns]);
//            for (int j = 0; j < columns; j++)
//            {
//                vectorValues[i][j] = other.vectorValues[i][j];
//            }
//        }
//        std::cout << "Array is copied";
//        return *this;
//    }
//    void GetValues();
//
//    int* sizeLink{};
//    std::string* name;
//
//private:
//    int rows = 1;
//    int columns = 1;
//    int size = 0;
//    T** arrayValues{new T*[rows] {}};
//    std::vector<std::vector<T>> vectorValues;
//};
//
//template<typename T>
//void DynamicArray<T>::GetValues()
//{
//    std::cout << "\n\tMap values are" << std::endl;
//    for (int i = 0; i < rows; i++)
//    {
//        std::cout << " | ";
//        for (int j = 0; j < columns; j++)
//        {
//            std::cout << " - " << vectorValues[i][j] << " - ";
//        }
//        std::cout << " | " << std::endl;
//    }
//    std::cout << std::endl;
//   /* std::cout << "\n\tMap values are" << std::endl;
//    for (int i = 0; i < rows; i++)
//    {
//        std::cout << " | ";
//        for (int j = 0; j < columns; j++)
//        {
//            std::cout << " - " << arrayValues[i][j] << " - ";
//        }
//        std::cout << " | " << std::endl;
//    }
//    std::cout << std::endl;*/
//}
//
//int main()
//{
//    std::string mapName = "Void gate 3";
//    DynamicArray<std::string>* UserArray = new DynamicArray<std::string>{ 5,5, mapName,"FreeCell" };
//    std::cout << "Map name is " << *UserArray->name << std::endl;
//    std::cout << "Map size is " << *UserArray->sizeLink << std::endl;
//    //UserArray->GetValues();
//
//    std::string empty = "Empty";
//    DynamicArray<std::string>* NewUserArray = new DynamicArray<std::string>{ 5,5, empty,"Empty" };
//    *NewUserArray = *UserArray;
//    NewUserArray->GetValues();
//    delete UserArray;// make vector 
//
//    std::vector<int> numbers;
//}
