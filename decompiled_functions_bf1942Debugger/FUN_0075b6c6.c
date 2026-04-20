/*
 * Program: BF1942_r.exe
 * Function: FUN_0075b6c6
 * Entry: 0075b6c6
 * Naming: address-based
 */


void FUN_0075b6c6(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_30 [11];
  
  puVar5 = local_30;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_0075ad3a();
  if (param_2 != 0) {
    iVar4 = FUN_0075ad24();
    if (0x5d1745dU - iVar4 < param_2) {
      FUN_0075ad56();
    }
    else {
      iVar4 = FUN_0075ad24();
      if (uVar1 < iVar4 + param_2) {
        if (0x5d1745d - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_0075ad24();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_0075ad24();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_0075b455(*(undefined4 *)(in_ECX + 4));
        FUN_0075b6a1(uVar2);
        FUN_0075b455(param_1);
        iVar3 = FUN_0075ad24();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x2c + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x2c + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x2c) < param_2) {
          FUN_0075b455(param_1);
          FUN_0075b6a1(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x2c;
        }
        else {
          uVar2 = FUN_0075b455(*(int *)(in_ECX + 8) + param_2 * -0x2c);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_0075b1c8(param_1);
        }
        FUN_0075b1a3();
      }
    }
  }
  return;
}


