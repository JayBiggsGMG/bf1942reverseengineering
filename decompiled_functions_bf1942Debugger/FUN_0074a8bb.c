/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a8bb
 * Entry: 0074a8bb
 * Naming: address-based
 */


void FUN_0074a8bb(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b88618;
  if ((int *)in_ECX[0xc] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xc] + 0x28))();
  }
  *in_ECX = &PTR_LAB_00b885a8;
  return;
}


