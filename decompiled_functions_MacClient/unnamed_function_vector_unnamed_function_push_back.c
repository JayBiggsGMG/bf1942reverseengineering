/*
 * Program: Battlefield 1942
 * Function: std::vector<int,std::allocator<int>>::push_back
 * Entry: 00824198
 * Naming: semantic
 */


/* std::vector<int, std::allocator<int> >::push_back(int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::push_back(vector<int,std::allocator<int>> *this,int *param_1)

{
  __vec_constructor<int,std::allocator<int>,(__bool8)1>::push_back
            ((__vec_constructor<int,std::allocator<int>,(__bool8)1> *)this,param_1);
  return;
}


