/*
 * Program: BF1942_r.exe
 * Function: FUN_008330f2
 * Entry: 008330f2
 * Naming: address-based
 */


void FUN_008330f2(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_00832968();
  if (param_2 != 0) {
    iVar2 = FUN_007f1278();
    if (0x1fffffffU - iVar2 < param_2) {
      FUN_007f12e2();
    }
    else {
      iVar2 = FUN_007f1278();
      if (uVar1 < iVar2 + param_2) {
        if (0x1fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_007f1278();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_007f1278();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_00832fc1(*(undefined4 *)(in_ECX + 4));
        FUN_008330a3(uVar3);
        FUN_00832fc1(param_1);
        iVar4 = FUN_007f1278();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 8 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
          FUN_00832fc1(param_1);
          FUN_008330a3(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        }
        else {
          uVar3 = FUN_00832fc1(*(int *)(in_ECX + 8) + param_2 * -8);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00832d8b(param_1);
        }
        FUN_00832d6f();
      }
    }
  }
  return;
}


