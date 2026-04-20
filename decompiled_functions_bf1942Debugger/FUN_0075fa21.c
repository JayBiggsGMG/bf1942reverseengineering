/*
 * Program: BF1942_r.exe
 * Function: FUN_0075fa21
 * Entry: 0075fa21
 * Naming: address-based
 */


void FUN_0075fa21(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined1 local_1c [16];
  int local_c;
  int local_8;
  
  iVar1 = param_1;
  iVar4 = *(int *)(in_ECX + 4);
  if (param_1 < iVar4 + 1 + param_1) {
    iVar3 = param_1 * 0xc;
    local_c = in_ECX;
    do {
      FUN_0075f8df(local_1c,iVar1,param_1,iVar4 + 1);
      iVar4 = 0;
      local_8 = param_3;
      do {
        uVar2 = FUN_00737613(*(undefined4 *)(iVar4 + *(int *)(param_2 + 4) + iVar3));
        FUN_00737483(uVar2);
        thunk_FUN_0048214e();
        local_8 = local_8 + 0x10;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0xc);
      thunk_FUN_0048214e();
      iVar4 = *(int *)(local_c + 4);
      param_1 = param_1 + 1;
      iVar3 = iVar3 + 0xc;
    } while (param_1 < iVar4 + 1 + iVar1);
  }
  return;
}


