/*
 * Program: BF1942_r.exe
 * Function: FUN_0075b98d
 * Entry: 0075b98d
 * Naming: address-based
 */


void FUN_0075b98d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b89768;
  if ((int *)in_ECX[7] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[7] + 4))();
  }
  FUN_0075b8c8();
  return;
}


