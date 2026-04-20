/*
 * Program: BF1942_r.exe
 * Function: FUN_00635140
 * Entry: 00635140
 * Naming: address-based
 */


void FUN_00635140(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = *param_3;
  uStack_10 = param_3[1];
  uStack_c = param_3[2];
  uStack_8 = param_3[3];
  uVar1 = FUN_0063154a();
  if (param_2 != 0) {
    iVar2 = FUN_0063155d();
    if (0xfffffffU - iVar2 < param_2) {
      FUN_006315e1();
    }
    else {
      iVar2 = FUN_0063155d();
      if (uVar1 < iVar2 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0063155d();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0063155d();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x10);
        uVar3 = FUN_006343c2(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_00634f3f(uVar3,param_2,&local_14);
        FUN_006343c2(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_0063155d();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x10 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 4) < param_2) {
          FUN_006343c2(param_1,iVar2,param_2 * 0x10 + param_1);
          FUN_00634f3f(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),
                       &local_14);
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x10;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x10;
          uVar3 = FUN_006343c2(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006339cd(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x10 + param_1;
        }
        FUN_006325dd(param_1,iVar2);
      }
    }
  }
  return;
}


