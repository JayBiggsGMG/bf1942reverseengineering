/*
 * Program: BF1942_r.exe
 * Function: FUN_005aeffc
 * Entry: 005aeffc
 * Naming: address-based
 */


void FUN_005aeffc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_005ae61d();
  if (param_2 != 0) {
    iVar2 = FUN_005ae60a();
    if (0x1fffffffU - iVar2 < param_2) {
      FUN_005ae639();
    }
    else {
      iVar2 = FUN_005ae60a();
      if (uVar1 < iVar2 + param_2) {
        if (0x1fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_005ae60a();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_005ae60a();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_005aed4f(*(undefined4 *)(in_ECX + 4));
        FUN_005aefd5(uVar3);
        FUN_005aed4f(param_1);
        iVar4 = FUN_005ae60a();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 8 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
          FUN_005aed4f(param_1);
          FUN_005aefd5(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        }
        else {
          uVar3 = FUN_005aed4f(*(int *)(in_ECX + 8) + param_2 * -8);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_005aea9d(param_1);
        }
        FUN_005aea81();
      }
    }
  }
  return;
}


