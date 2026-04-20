/*
 * Program: BF1942_r.exe
 * Function: FUN_005e203d
 * Entry: 005e203d
 * Naming: address-based
 */


void FUN_005e203d(void)

{
  undefined4 *in_ECX;
  
  in_ECX[-1] = &PTR_LAB_00b5d868;
  *in_ECX = &PTR_LAB_00b5d888;
  in_ECX[0x1b] = &PTR_LAB_00b5d858;
  if ((int *)in_ECX[0x4c] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x4c] + 4))();
  }
  FUN_005e1c60();
  FUN_005ad772();
  return;
}


