/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::~__vec_deleter_helper
 * Entry: 0084bb2c
 * Naming: semantic
 */


/* std::__vec_deleter_helper<std::vector<int, std::allocator<int> >, std::allocator<std::vector<int,
   std::allocator<int> > > >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
::~__vec_deleter_helper
          (__vec_deleter_helper<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
           *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *p_Var1;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *this_00;
  
  p_Var1 = (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
           (*(int *)this + *(int *)(this + 0xc) * 0xc);
  this_00 = p_Var1 + *(int *)(this + 4) * 0xc;
  while (p_Var1 < this_00) {
    this_00 = this_00 + -0xc;
    __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(this_00);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
  ::~__vec_deleter((__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                    *)this);
  return;
}


