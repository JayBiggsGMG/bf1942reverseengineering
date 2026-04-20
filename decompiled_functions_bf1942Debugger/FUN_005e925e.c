/*
 * Program: BF1942_r.exe
 * Function: FUN_005e925e
 * Entry: 005e925e
 * Naming: address-based
 */


void FUN_005e925e(void)

{
  void *in_ECX;
  
  _vector_constructor_iterator_(in_ECX,0x10,6,(_func_void_ptr_void_ptr *)&LAB_005e925b);
  _vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x60),0x10,6,(_func_void_ptr_void_ptr *)&LAB_005e925b);
  *(undefined4 *)((int)in_ECX + 0xc0) = 0;
  *(undefined4 *)((int)in_ECX + 0xc4) = 0;
  *(undefined4 *)((int)in_ECX + 200) = 0;
  thunk_FUN_0042aa27();
  _vector_constructor_iterator_((void *)((int)in_ECX + 0x114),0xc,8,thunk_FUN_00431d84);
  _vector_constructor_iterator_((void *)((int)in_ECX + 0x174),0xc,8,thunk_FUN_00431d84);
  return;
}


