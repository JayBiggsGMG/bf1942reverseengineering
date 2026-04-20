/*
 * Program: Battlefield 1942
 * Function: std::allocator<std::pair<std::string_const,unsigned_short>>::construct
 * Entry: 008c613c
 * Naming: semantic
 */


/* std::allocator<std::pair<std::string const, unsigned short>
   >::construct(std::allocator<std::pair<std::string const, unsigned short> >*,
   std::allocator<std::pair<std::string const, unsigned short> > const&) */

void __thiscall
std::allocator<std::pair<std::string_const,unsigned_short>>::construct
          (allocator<std::pair<std::string_const,unsigned_short>> *this,allocator *param_1,
          allocator *param_2)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x10,param_1);
  if (pvVar1 != (void *)0x0) {
    __ZNSt4pairIKSstEC1ERKS2_(pvVar1,param_2);
  }
  return;
}


