/*
 * Program: BF1942_r.exe
 * Function: FUN_008b40c9
 * Entry: 008b40c9
 * Naming: address-based
 */


void FUN_008b40c9(int param_1)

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
    FUN_008b4052(uVar2,puVar1,param_1);
  }
  return;
}


