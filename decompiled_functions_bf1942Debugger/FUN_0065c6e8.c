/*
 * Program: BF1942_r.exe
 * Function: FUN_0065c6e8
 * Entry: 0065c6e8
 * Naming: address-based
 */


void FUN_0065c6e8(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined1 local_14 [16];
  
  FUN_0065c90d(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar6 < param_2) {
      FUN_0064f57a();
    }
    else {
      if (iVar2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar1 < iVar6 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        if (iVar2 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        if (uVar1 < iVar6 + param_2) {
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
          }
          uVar1 = iVar2 + param_2;
        }
        iVar3 = thunk_FUN_00494e6c(uVar1 * 0x10);
        iVar2 = FUN_0065c9ae(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
        FUN_0065c98a(local_14,in_ECX,iVar2);
        iVar2 = iVar2 + param_2 * 0x10;
        FUN_0065c9ae(param_1,*(undefined4 *)(in_ECX + 8),iVar2);
        iVar6 = *(int *)(in_ECX + 4);
        if (iVar6 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 4;
        }
        if (iVar6 != 0) {
          FUN_006590ce(in_ECX,iVar2);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x10 + iVar3;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar3;
        *(int *)(in_ECX + 4) = iVar3;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 4) < param_2) {
          iVar6 = param_2 * 0x10;
          FUN_0065c9ae(param_1,iVar2,iVar6 + param_1);
          FUN_0065c98a(local_14,in_ECX,iVar6);
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar6;
          iVar2 = *(int *)(in_ECX + 8);
          for (; param_1 != iVar2 + param_2 * -0x10; param_1 = param_1 + 0x10) {
            FUN_0065c549(local_14);
          }
        }
        else {
          iVar6 = iVar2 + param_2 * -0x10;
          uVar5 = FUN_0065c9ae(iVar6,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar5;
          FUN_0065c959(param_1,iVar6,iVar2);
          iVar2 = param_2 * 0x10 + param_1;
          for (; param_1 != iVar2; param_1 = param_1 + 0x10) {
            FUN_0065c549(local_14);
          }
        }
      }
    }
  }
  FUN_00658e5b();
  return;
}


