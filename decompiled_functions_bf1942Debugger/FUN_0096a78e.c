/*
 * Program: BF1942_r.exe
 * Function: FUN_0096a78e
 * Entry: 0096a78e
 * Naming: address-based
 */


void FUN_0096a78e(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar2 = param_2;
  iVar3 = FUN_00967025();
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      local_8 = *(int *)(*(int *)(iVar2 + 4) + iVar5 * 4);
      *(undefined4 *)(local_8 + 0x20) = 0xffffffff;
      FUN_0096a67c(&local_8);
      iVar1 = *(int *)(*(int *)(iVar2 + 4) + iVar5 * 4);
      iVar4 = FUN_00967012();
      param_2 = 0;
      if (0 < iVar4) {
        do {
          FUN_00968630(*(undefined4 *)(*(int *)(iVar1 + 0x10) + param_2 * 4));
          param_2 = param_2 + 1;
        } while (param_2 < iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return;
}


