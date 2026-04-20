/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1adf
 * Entry: 006d1adf
 * Naming: address-based
 */


void FUN_006d1adf(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_006d130b();
  if (param_2 != 0) {
    iVar2 = FUN_0063137b();
    if (0xe38e38eU - iVar2 < param_2) {
      FUN_006d1321();
    }
    else {
      iVar2 = FUN_0063137b();
      if (uVar1 < iVar2 + param_2) {
        if (0xe38e38e - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0063137b();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0063137b();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_006d1886(*(undefined4 *)(in_ECX + 4));
        FUN_006d1991(uVar3);
        FUN_006d1886(param_1);
        iVar4 = FUN_0063137b();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x12 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0x12;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x12) < param_2) {
          FUN_006d1886(param_1);
          FUN_006d1991(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x12;
        }
        else {
          uVar3 = FUN_006d1886(*(int *)(in_ECX + 8) + param_2 * -0x12);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006d1770(param_1);
        }
        FUN_006d1485();
      }
    }
  }
  return;
}


