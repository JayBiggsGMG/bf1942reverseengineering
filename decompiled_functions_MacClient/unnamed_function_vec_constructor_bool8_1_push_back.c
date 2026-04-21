/*
 * Program: Battlefield 1942
 * Function: std::__vec_constructor<int,std::allocator<int>,(__bool8)1>::push_back
 * Entry: 008241b8
 * Naming: semantic
 */


/* std::__vec_constructor<int, std::allocator<int>, (__bool8)1>::push_back(int const&) */

void __thiscall
std::__vec_constructor<int,std::allocator<int>,(__bool8)1>::push_back
          (__vec_constructor<int,std::allocator<int>,(__bool8)1> *this,int *param_1)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this,(ulong *)param_1);
  return;
}


