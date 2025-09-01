// task1.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <vector>

template <typename  T> class DynamicArray {

public:
    DynamicArray(int Rows, int Columns, std::string &Name,T Value) {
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

    DynamicArray& operator=(DynamicArray& other){
        int rows = other.rows;
        int columns = other.columns;
        int size = other.size;
        sizeLink = new int (*other.sizeLink);
        name = new std::string(*other.name);

        vectorValues.resize(rows);
        for (int i = 0; i < rows; i++)
        {
            vectorValues[i].resize(columns);
            for (int j = 0; j < columns; j++)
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
    std::string mapName = "Void gate 3";
    DynamicArray<std::string>* UserArray = new DynamicArray<std::string>{ 5,5, mapName,"FreeCell" };
    std::cout << "The first map name is " << *UserArray->name << std::endl;
    std::cout << "The first map size is " << *UserArray->sizeLink << std::endl;
    std::cout << "The first map values are " << std::endl;
    UserArray->GetValues();

    std::string empty = "Empty";
    DynamicArray<std::string>* NewUserArray = new DynamicArray<std::string>{ 1,1, empty,"Empty" };
    std::cout << "The second map name is " << *NewUserArray->name << std::endl;
    std::cout << "The second map size is " << *NewUserArray->sizeLink << std::endl;
    std::cout << "The second map values are " << std::endl;
    NewUserArray->GetValues();
    *NewUserArray = *UserArray;
    std::cout << "The second map name after coppied is " << *NewUserArray->name << std::endl;
    std::cout << "The second map size after coppied is " << *NewUserArray->sizeLink << std::endl;
    std::cout << "The second map values after coppied are " << std::endl;
    NewUserArray->GetValues();
    delete UserArray;// make vector 

    std::vector<int> numbers;
}
