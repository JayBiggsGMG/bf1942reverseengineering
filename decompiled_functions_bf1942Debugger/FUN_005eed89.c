/*
 * Program: BF1942_r.exe
 * Function: FUN_005eed89
 * Entry: 005eed89
 * Naming: address-based
 */


void FUN_005eed89(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  FUN_005eed66();
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 0x15) = 1;
  _vector_constructor_iterator_
            ((void *)(in_ECX + 0x18),0x10,0x20,(_func_void_ptr_void_ptr *)&LAB_005ee772);
  return;
}


