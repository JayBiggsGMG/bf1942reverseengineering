/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7ff5
 * Entry: 004d7ff5
 * Naming: address-based
 */


void FUN_004d7ff5(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar3 = (int *)FUN_004d6c77(local_8,&param_1);
  iVar1 = *piVar3;
  if (iVar1 != *(int *)(in_ECX + 0x58)) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      FUN_004d7b95();
      thunk_FUN_00494f3a(iVar2);
    }
    FUN_004d5d11(&param_1,iVar1);
  }
  return;
}


