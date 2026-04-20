/*
 * Program: BF1942_r.exe
 * Function: FUN_0065af42
 * Entry: 0065af42
 * Naming: address-based
 */


void FUN_0065af42(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_54 [80];
  
  FUN_006326bf();
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (*(int *)(in_ECX + 0xc) - iVar1) / 0x50;
  }
  if (param_2 != 0) {
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar1) / 0x50;
    }
    if (0x3333333U - iVar1 < param_2) {
      FUN_0065b197();
    }
    else {
      if (*(int *)(in_ECX + 4) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x50;
      }
      if (uVar4 < iVar1 + param_2) {
        if (0x3333333 - (uVar4 >> 1) < uVar4) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 + (uVar4 >> 1);
        }
        if (*(int *)(in_ECX + 4) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x50;
        }
        if (uVar4 < iVar1 + param_2) {
          if (*(int *)(in_ECX + 4) == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x50;
          }
          uVar4 = iVar1 + param_2;
        }
        iVar1 = thunk_FUN_00494e6c();
        FUN_0065b235(*(undefined4 *)(in_ECX + 4));
        FUN_0065b211(local_54);
        FUN_0065b235(param_1);
        if (*(int *)(in_ECX + 4) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x50;
        }
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0064feff();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar4 * 0x50 + iVar1;
        *(uint *)(in_ECX + 8) = (param_2 + iVar2) * 0x50 + iVar1;
        *(int *)(in_ECX + 4) = iVar1;
      }
      else if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x50) < param_2) {
        FUN_0065b235(param_1);
        FUN_0065b211(local_54);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x50;
        iVar1 = *(int *)(in_ECX + 8);
        for (; param_1 != iVar1 + param_2 * -0x50; param_1 = param_1 + 0x50) {
          FUN_00631eb1();
        }
      }
      else {
        uVar3 = FUN_0065b235(*(int *)(in_ECX + 8) + param_2 * -0x50);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_0065b1e0(param_1);
        iVar1 = param_2 * 0x50 + param_1;
        for (; param_1 != iVar1; param_1 = param_1 + 0x50) {
          FUN_00631eb1();
        }
      }
    }
  }
  FUN_006325ff();
  return;
}


