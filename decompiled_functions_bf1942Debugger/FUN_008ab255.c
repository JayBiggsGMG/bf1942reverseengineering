/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab255
 * Entry: 008ab255
 * Naming: address-based
 */


void FUN_008ab255(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x2c);
    }
    for (; puVar1 != *(undefined4 **)(param_1 + 0x2c); puVar1 = (undefined4 *)*puVar1) {
      FUN_008ab255(puVar1[2]);
    }
    FUN_008aab47();
    thunk_FUN_00494f3a(param_1);
  }
  return;
}


