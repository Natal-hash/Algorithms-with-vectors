#include <iostream>
#include<algorithm>
#include<vector>
#include<numeric>


int main() {
   setlocale(LC_ALL,"ru");
    
   //Сортировка
    std::vector<int> vec{5, 0, 8, 3, -8, 50, 5, 7, 1, 0, -5, 10};

    std::sort(vec.begin(), vec.end());

 std::cout<<"Отсортированные элементы по возрастанию: ";
    for(auto vector: vec) {
        std::cout<<vector<<" ";
    }
    std::cout<<std::endl;

  //Узнать минимум, максимум
  auto [min, max]=std::minmax_element(vec.begin(), vec.end());
  std::cout<<" Минимальное число в векторе: "<<*min<<"\n "<<"Максимальное число в векторе: "<<*max;
  std::cout<<std::endl;

   //Подсчитать количество нулей
  auto count=std::count_if(vec.begin(), vec.end(), [] (int x) {return x==0;});
  std::cout<<"Количество нулей в векторе: "<<count;
  std::cout<<std::endl;

   //Удалить все отрицательные элементы
   std::remove_if(vec.begin(), vec.end(), [](int x){return x<0;}) ;
   std::cout<<"Удалены все отрицательные числа: ";
   for(auto vector: vec) {
    std::cout<<vector<<" ";
   }
   std::cout<<std::endl;

   //Увеличить все значения на 5
   std::cout<<"Увеличены все значения на пять: ";
   std::for_each(vec.begin(), vec.end(), [](int& x){return x+=5;});
   for(auto vector:vec) {
   std::cout<<vector<<" ";
   }
   std::cout<<std::endl;

   //Найти первый чётный элемент
   std::cout<<"Найден первый чётный элемент: ";
   auto it=find_if(vec.begin(), vec.end(), [](int x){ return x%2==0;}
    );
    std::cout<<*it<<" ";
    std::cout<<std::endl;

    //Посчитать сумму всех элементов
    auto sum=accumulate(vec.begin(), vec.end(), 0);
    std::cout<<"Посчитана сумма всех элементов в векторе: "<<sum;
    std::cout<<std::endl;



    
    return 0;
}

