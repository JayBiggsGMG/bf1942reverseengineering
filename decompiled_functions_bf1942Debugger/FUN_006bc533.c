/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc533
 * Entry: 006bc533
 * Naming: address-based
 */


void FUN_006bc533(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_40 [15];
  
  puVar5 = local_40;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_006bb39a();
  if (param_2 != 0) {
    iVar4 = FUN_006bb37e();
    if (0x4444444U - iVar4 < param_2) {
      FUN_006bb4c1();
    }
    else {
      iVar4 = FUN_006bb37e();
      if (uVar1 < iVar4 + param_2) {
        if (0x4444444 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_006bb37e();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_006bb37e();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_006bbe9e(*(undefined4 *)(in_ECX + 4));
        FUN_006bc2f5(uVar2);
        FUN_006bbe9e(param_1);
        iVar3 = FUN_006bb37e();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x3c + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x3c + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x3c) < param_2) {
          FUN_006bbe9e(param_1);
          FUN_006bc2f5(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x3c;
        }
        else {
          uVar2 = FUN_006bbe9e(*(int *)(in_ECX + 8) + param_2 * -0x3c);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_006bbbbe(param_1);
        }
        FUN_006bb8f3();
      }
    }
  }
  return;
}


