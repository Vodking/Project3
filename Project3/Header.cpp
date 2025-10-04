#include "Header.hpp"

void Task1()
{
	double distance;
	double time;
	std::cout << "Задача 1";
	std::cout << "\nВведите дистанцию в километрах: ";
	std::cin >> distance;
	std::cout << "\nВведите время в часах: ";
	std::cin >> time;
	std::cout << "\nСкорость за которую надо доехать: " << distance / time << "км/ч";
}

void Task2()
{
	double start, end, second, price = 2;
	std::cout << "\nЗадача 2";
    std::cout << "\nВведите время начала поездки - часы: ";
    std::cin >> start;
    if (0 <= start <= 24)
    {
        second = -start * 360;
    }
    else
    {
        std::cout << "error\n";
    }
    std::cout << "\nВведите минуты: ";
    std::cin >> start;
    if (0 <= start <= 60)
    {
        second = second - (start * 60);
    }
    else
    {
        std::cout << "error";
    }
    std::cout << "\nВведите секунды: ";
    std::cin >> start;
    if (0 <= start <= 60)
    {
        second = second - start;
    }
    else
    {
        std::cout << "error";
    }

    std::cout << "\nВведите время конца поездки - часы: ";
    std::cin >> end;
    if (0 <= end <= 24)
    {
        second = second + end * 360;
    }
    else
    {
        std::cout << "error";
    }
    std::cout << "\nВведите минуты: ";
    std::cin >> end;
    if (0 <= end <= 60)
    {
        second = second + (end * 60);
    }
    else
    {
        std::cout << "error";
    }
    std::cout << "\nВведите секунды: ";
    std::cin >> end;
    if (0 <= end <= 60)
    {
        second = second + end;
    }
    else
    {
        std::cout << "error";
    }
    std::cout << "стоимость поездки = " << second / 60 / price << " Фаритов";




	//std::cout << "\nВведите количество часов: ";
	//std::cin >> hours;
	//std::cout << "\nВведите количество минут: ";
	//std::cin >> minutes;
	//std::cout << "\nВведите количество секунд: ";
	//std::cin >> seconds;
	//std::cout << "\nСтоймость поездки: " << ((hours * 60) + minutes + (seconds / 60)) / price << " Фаритов";
}

void Task3()
{
	double distance, rashod, price1 = 100, price2 = 90, price3 = 110;
	std::cout << "\nЗадача 3";
	std::cout << "\nВведите расстояние в километрах: ";
	std::cin >> distance;
	std::cout << "\nВведите расход бензина на 100км: ";
	std::cin >> rashod;
	std::cout << "\nСтоймость поездки \nпервый бензин - " << price1 << "руб: " << distance * rashod / 100 * price1 << "руб";
	std::cout << "\nвторой бензин - " << price2 << "руб: " << distance * rashod / 100 * price2 << "руб";
	std::cout << "\nтретий бензин - " << price3 << "руб: " << distance * rashod / 100 * price3<< "руб";
}
