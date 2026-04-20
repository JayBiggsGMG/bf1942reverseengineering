/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>::allocate
 * Entry: 0087d280
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,
   std::allocator<dice::ref2::fx::Shadow::ShadowObject> >::allocate(unsigned long) */

void __thiscall
std::
__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
::allocate(__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
           *this,ulong param_1)

{
  void *pvVar1;
  
  if (0x1fffffff < param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  pvVar1 = operator_new(param_1 << 3);
  if (pvVar1 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  *(void **)this = pvVar1;
  *(ulong *)(this + 8) = param_1;
  return;
}


