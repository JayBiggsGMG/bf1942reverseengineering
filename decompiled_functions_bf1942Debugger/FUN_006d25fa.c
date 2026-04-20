/*
 * Program: BF1942_r.exe
 * Function: FUN_006d25fa
 * Entry: 006d25fa
 * Naming: address-based
 */


void FUN_006d25fa(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  FUN_006d20b6();
  uVar1 = FUN_006d12f5();
  if (param_2 != 0) {
    iVar2 = FUN_006313a3();
    if (0x9249249U - iVar2 < param_2) {
      FUN_006d13d5();
    }
    else {
      iVar2 = FUN_006313a3();
      if (uVar1 < iVar2 + param_2) {
        if (0x9249249 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006313a3();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006313a3();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_006d2518(*(undefined4 *)(in_ECX + 4));
        FUN_006d2563(uVar3);
        FUN_006d2518(param_1);
        iVar4 = FUN_006313a3();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006d24a4();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x1c + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x1c + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x1c) < param_2) {
          FUN_006d2518(param_1);
          FUN_006d2563(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x1c;
        }
        else {
          uVar3 = FUN_006d2518(*(int *)(in_ECX + 8) + param_2 * -0x1c);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006d221f(param_1);
        }
        FUN_006d21ff();
      }
    }
  }
  FUN_006d1972();
  return;
}


