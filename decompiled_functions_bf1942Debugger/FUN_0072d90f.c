/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d90f
 * Entry: 0072d90f
 * Naming: address-based
 */


void FUN_0072d90f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b852f8;
  if ((int *)in_ECX[2] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[2] + 4))();
  }
  *in_ECX = &PTR_LAB_00b79464;
  return;
}


