/*
 * Program: BF1942_r.exe
 * Function: FUN_006d9df4
 * Entry: 006d9df4
 * Naming: address-based
 */


void FUN_006d9df4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7e110;
  in_ECX[1] = &PTR_LAB_00b7e100;
  if ((int *)in_ECX[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x2f] + 4))();
  }
  if ((int *)in_ECX[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x2d] + 4))();
  }
  if ((int *)in_ECX[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x2c] + 4))();
  }
  FUN_00635f40();
  FUN_00635f40();
  FUN_00658a1c();
  FUN_00658a1c();
  FUN_00658a1c();
  FUN_006d934f();
  return;
}


