/*
 * Program: BF1942_r.exe
 * Function: FUN_0063608c
 * Entry: 0063608c
 * Naming: address-based
 */


void FUN_0063608c(int param_1,uint param_2,undefined4 *param_3)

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
  uVar1 = FUN_00631c32();
  if (param_2 != 0) {
    iVar2 = FUN_006319de();
    if (0xfffffffU - iVar2 < param_2) {
      FUN_006319f1();
    }
    else {
      iVar2 = FUN_006319de();
      if (uVar1 < iVar2 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006319de();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006319de();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x10);
        uVar3 = FUN_00634523(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_0063536a(uVar3,param_2,&local_14);
        FUN_00634523(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_006319de();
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
          FUN_00634523(param_1,iVar2,param_2 * 0x10 + param_1);
          FUN_0063536a(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),
                       &local_14);
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x10;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x10;
          uVar3 = FUN_00634523(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00633d36(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x10 + param_1;
        }
        FUN_00632e9a(param_1,iVar2);
      }
    }
  }
  return;
}


