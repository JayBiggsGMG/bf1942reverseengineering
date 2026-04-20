/*
 * Program: BF1942_r.exe
 * Function: FUN_006290b1
 * Entry: 006290b1
 * Naming: address-based
 */


void FUN_006290b1(int param_1)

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
    FUN_00628d6e(uVar2,puVar1,param_1);
  }
  return;
}


