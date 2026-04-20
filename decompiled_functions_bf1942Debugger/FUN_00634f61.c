/*
 * Program: BF1942_r.exe
 * Function: FUN_00634f61
 * Entry: 00634f61
 * Naming: address-based
 */


void FUN_00634f61(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - iVar2 >> 1;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 1;
    }
    if (0x7fffffffU - iVar4 < param_2) {
      FUN_00631443();
    }
    else {
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 1;
      }
      if (uVar1 < iVar4 + param_2) {
        if (0x7fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        if (iVar2 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 1;
        }
        if (uVar1 < iVar4 + param_2) {
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 1;
          }
          uVar1 = iVar2 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar3 = FUN_0063436d(*(undefined4 *)(in_ECX + 4));
        FUN_00634f1f(uVar3);
        FUN_0063436d(param_1);
        iVar2 = *(int *)(in_ECX + 4);
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 1;
        }
        if (iVar2 != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 2 + iVar4;
        *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar5) * 2;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 1) < param_2) {
          FUN_0063436d(param_1);
          FUN_00634f1f(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 2;
        }
        else {
          uVar3 = FUN_0063436d(*(int *)(in_ECX + 8) + param_2 * -2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0063397f(param_1);
        }
        FUN_00633968();
      }
    }
  }
  return;
}


