/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::allocate
 * Entry: 0084bc0c
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<int, std::allocator<int> >, std::allocator<std::vector<int,
   std::allocator<int> > > >::allocate(unsigned long) */

void __thiscall
std::
__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
::allocate(__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
           *this,ulong param_1)

{
  void *pvVar1;
  
  if (0x15555555 < param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  pvVar1 = operator_new(param_1 * 0xc);
  if (pvVar1 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  *(void **)this = pvVar1;
  *(ulong *)(this + 8) = param_1;
  return;
}


