/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0a02
 * Entry: 006c0a02
 * Naming: address-based
 */


void FUN_006c0a02(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 local_8 [4];
  
  uVar1 = param_1;
  piVar2 = (int *)FUN_006bfe8a(local_8,&param_1);
  param_1 = uVar1;
  if (*piVar2 == *(int *)(in_ECX + 0x38)) {
    piVar2 = (int *)FUN_006bfdde(local_8,&param_1);
    if (*piVar2 == *(int *)(in_ECX + 0x2c)) {
      return;
    }
    uVar3 = *(undefined4 *)(*piVar2 + 0x10);
    param_1 = uVar1;
    FUN_006c07a1(&param_1);
  }
  else {
    uVar3 = *(undefined4 *)(*piVar2 + 0x10);
    FUN_006c07e8(&param_1);
  }
  thunk_FUN_00494f3a(uVar3);
  return;
}


