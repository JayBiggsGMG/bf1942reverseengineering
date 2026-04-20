/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a265
 * Entry: 0074a265
 * Naming: address-based
 */


void FUN_0074a265(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b88440;
  if ((int *)in_ECX[0xc] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xc] + 0x28))();
  }
  *in_ECX = &PTR_LAB_00b883d8;
  return;
}


