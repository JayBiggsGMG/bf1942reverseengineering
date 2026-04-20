/*
 * Program: BF1942_r.exe
 * Function: FUN_007062fc
 * Entry: 007062fc
 * Naming: address-based
 */


void FUN_007062fc(int param_1,uint param_2,undefined4 *param_3)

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
  uVar1 = FUN_00705341();
  if (param_2 != 0) {
    iVar4 = FUN_00704f0a();
    if (0x5d1745dU - iVar4 < param_2) {
      FUN_00705047();
    }
    else {
      iVar4 = FUN_00704f0a();
      if (uVar1 < iVar4 + param_2) {
        if (0x5d1745d - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_00704f0a();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_00704f0a();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_00705f46(*(undefined4 *)(in_ECX + 4));
        FUN_007061e3(uVar2);
        FUN_00705f46(param_1);
        iVar3 = FUN_00704f0a();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x2c + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x2c + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x2c) < param_2) {
          FUN_00705f46(param_1);
          FUN_007061e3(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x2c;
        }
        else {
          uVar2 = FUN_00705f46(*(int *)(in_ECX + 8) + param_2 * -0x2c);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_00705c77(param_1);
        }
        FUN_0070583b();
      }
    }
  }
  return;
}


