/*
 * Program: BF1942_r.exe
 * Function: FUN_008407db
 * Entry: 008407db
 * Naming: address-based
 */


void FUN_008407db(int param_1)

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
    FUN_0083ded1(uVar2,puVar1,param_1);
  }
  return;
}


