/*
 * Program: Battlefield 1942
 * Function: std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
 * Entry: 008eae20
 * Naming: semantic
 */


/* std::vector<unsigned int, std::allocator<unsigned int> >::vector(std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,vector *param_1)

{
  __vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::__vec_constructor
            ((__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1> *)this,param_1
            );
  return;
}


