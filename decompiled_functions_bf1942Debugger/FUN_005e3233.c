/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3233
 * Entry: 005e3233
 * Naming: address-based
 */


void FUN_005e3233(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5dd08;
  in_ECX[1] = &PTR_LAB_00b5dcf4;
  if ((int *)in_ECX[0x18] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x18] + 4))();
  }
  FUN_0052b0e0();
  return;
}


