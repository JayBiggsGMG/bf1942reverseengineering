/*
 * Program: BF1942_r.exe
 * Function: FUN_007499b5
 * Entry: 007499b5
 * Naming: address-based
 */


void FUN_007499b5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b88168;
  if ((int *)in_ECX[0xe] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xe] + 0x28))();
  }
  FUN_0074995d();
  *in_ECX = &PTR_LAB_00b880e8;
  return;
}


