/*
 * Program: BF1942_r.exe
 * Function: FUN_006eefa5
 * Entry: 006eefa5
 * Naming: address-based
 */


void FUN_006eefa5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7f968;
  if ((int *)in_ECX[6] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[6] + 4))();
  }
  FUN_006eeeaa();
  return;
}


