/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce278
 * Entry: 008ce278
 * Naming: address-based
 */


void FUN_008ce278(void)

{
  void *in_ECX;
  
  _vector_constructor_iterator_(in_ECX,0xc,3,thunk_FUN_00431d84);
  *(undefined4 *)((int)in_ECX + 0x24) = 0;
  *(undefined4 *)((int)in_ECX + 0x28) = 0;
  *(undefined4 *)((int)in_ECX + 0x2c) = 0;
  return;
}


