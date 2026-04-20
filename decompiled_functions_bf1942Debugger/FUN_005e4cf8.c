/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4cf8
 * Entry: 005e4cf8
 * Naming: address-based
 */


void FUN_005e4cf8(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5e090;
  in_ECX[1] = 1;
  FUN_005e4ce4();
  FUN_005e4ce4();
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  thunk_FUN_0042a31f(0);
  thunk_FUN_0042a31f(0);
  FUN_005e3f4f(DAT_00c56840);
  puVar1 = (undefined4 *)in_ECX[8];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return;
}


