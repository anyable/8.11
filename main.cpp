#include <iostream>

int * extend(const int * arr, size_t n, size_t k, size_t a){
  int * new_arr = new int[k];
  if (n == 0){
    new_arr[0] = a;
    delete [] arr;
    return new_arr;
  }
  size_t i = 0;
  for(; i < n; ++i){
    new_arr[i] = arr[i];
  }
  new_arr[i] = a;
  delete [] arr;
  return new_arr;
}

int main()
{
  size_t a = 0;
  size_t result = 0;
  size_t len = 0;
  int * arr = nullptr;
  try{
    arr = new int[1];
    while (std::cin >> a){
      arr = extend(arr, len, len + 1, a);
      len++;
    }

    if (std::cin.eof()){
      for (size_t i = 0; i < len; ++i){
        if (arr[i] % arr[len - 1] == 0){
          result++;
        }
      }
      std::cout << result << '\n';
      delete [] arr;
      return 0;
    } else if (std::cin.fail()){
      delete [] arr;
      return 1;
    } 
  } catch (const std::bad_alloc& e){
    delete [] arr;
    return 2;
  }
}