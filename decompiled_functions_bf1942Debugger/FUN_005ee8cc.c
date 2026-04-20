/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee8cc
 * Entry: 005ee8cc
 * Naming: address-based
 */


void FUN_005ee8cc(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5ec88;
  in_ECX[0x1b] = &PTR_LAB_00b5ec74;
  if ((int *)in_ECX[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x4b] + 4))();
  }
  FUN_005ad772();
  return;
}


