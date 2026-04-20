/*
 * Program: BF1942_r.exe
 * Function: FUN_00703891
 * Entry: 00703891
 * Naming: address-based
 */


void FUN_00703891(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b82628;
  if ((int *)in_ECX[0xf] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xf] + 4))();
  }
  FUN_00703807();
  FUN_00702cb5();
  FUN_007037d7();
  FUN_00703765();
  return;
}


