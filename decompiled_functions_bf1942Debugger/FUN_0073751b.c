/*
 * Program: BF1942_r.exe
 * Function: FUN_0073751b
 * Entry: 0073751b
 * Naming: address-based
 */


void FUN_0073751b(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  float *pfVar5;
  undefined4 uVar6;
  undefined1 local_18 [4];
  int local_14;
  uint local_8;
  
  iVar1 = param_1;
  thunk_FUN_0047b1a5(0);
  uVar6 = 0;
  iVar2 = thunk_FUN_00473733(0);
  iVar3 = thunk_FUN_00473733();
  FUN_005166f4(iVar2 + -1 + iVar3,uVar6);
  param_1 = 0;
  iVar2 = thunk_FUN_00473733();
  iVar3 = thunk_FUN_00473733();
  if (iVar2 + -1 + iVar3 != 0) {
    do {
      *(undefined4 *)(local_14 + param_1 * 4) = 0;
      param_1 = param_1 + 1;
      iVar2 = thunk_FUN_00473733();
      iVar3 = thunk_FUN_00473733();
    } while (param_1 < (uint)(iVar2 + -1 + iVar3));
  }
  param_1 = 0;
  iVar2 = thunk_FUN_00473733();
  if (iVar2 != 0) {
    do {
      local_8 = 0;
      iVar2 = thunk_FUN_00473733();
      if (iVar2 != 0) {
        pfVar5 = (float *)(local_14 + param_1 * 4);
        do {
          iVar2 = local_8 * 4;
          local_8 = local_8 + 1;
          *pfVar5 = *(float *)(*(int *)(iVar1 + 4) + iVar2) *
                    *(float *)(*(int *)(in_ECX + 4) + param_1 * 4) + *pfVar5;
          pfVar5 = pfVar5 + 1;
          uVar4 = thunk_FUN_00473733();
        } while (local_8 < uVar4);
      }
      param_1 = param_1 + 1;
      uVar4 = thunk_FUN_00473733();
    } while (param_1 < uVar4);
  }
  FUN_005bc030(local_18);
  thunk_FUN_0048214e();
  return;
}


