/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_nocopy
 * Entry: 0087d50c
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned short, std::allocator<unsigned short> >::reallocate_nocopy(unsigned
   long) */

void __thiscall
std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_nocopy
          (__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (0x7fffffff < param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  pvVar1 = operator_new(param_1 << 1);
  if (pvVar1 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  *(void **)this = pvVar1;
  *(ulong *)(this + 8) = param_1;
  return;
}


