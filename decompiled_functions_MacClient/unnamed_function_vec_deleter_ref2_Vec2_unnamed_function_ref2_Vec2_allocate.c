/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::allocate
 * Entry: 008664e8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::allocate(unsigned long)
    */

void __thiscall
std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::allocate
          (__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (0x1fffffff < param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  pvVar1 = operator_new(param_1 << 3);
  *(void **)this = pvVar1;
  *(ulong *)(this + 8) = param_1;
  return;
}


