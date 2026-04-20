/*
 * Program: BF1942_r.exe
 * Function: FUN_008aa95d
 * Entry: 008aa95d
 * Naming: address-based
 */


void FUN_008aa95d(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if ((in_ECX != param_2) && (*(int *)(param_2 + 8) != 0)) {
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    FUN_008aa8b5(param_1,param_2,uVar2,puVar1,*(int *)(param_2 + 8));
  }
  return;
}


