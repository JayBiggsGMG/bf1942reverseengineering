/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004838a3
 * Entry: 004089ef
 * Naming: address-based
 */


void thunk_FUN_004838a3(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (in_ECX != param_1) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    thunk_FUN_004811d9(uVar2,puVar1,param_1);
  }
  return;
}


