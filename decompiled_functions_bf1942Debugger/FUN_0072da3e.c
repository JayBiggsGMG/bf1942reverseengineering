/*
 * Program: BF1942_r.exe
 * Function: FUN_0072da3e
 * Entry: 0072da3e
 * Naming: address-based
 */


void FUN_0072da3e(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b853b8;
  if ((int *)in_ECX[1] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[1] + 4))();
  }
  *in_ECX = &PTR_LAB_00b79464;
  return;
}


