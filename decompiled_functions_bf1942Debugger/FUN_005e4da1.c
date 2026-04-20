/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4da1
 * Entry: 005e4da1
 * Naming: address-based
 */


void FUN_005e4da1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5e090;
  thunk_FUN_0042cf41();
  thunk_FUN_0042cf41();
  if ((int *)in_ECX[9] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[9] + 4))();
  }
  if ((int *)in_ECX[8] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[8] + 4))();
  }
  FUN_005e4be7();
  FUN_005e4be7();
  return;
}


