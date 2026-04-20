/*
 * Program: BF1942_r.exe
 * Function: FUN_008266ae
 * Entry: 008266ae
 * Naming: address-based
 */


void FUN_008266ae(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_00824d18();
  if (param_2 != 0) {
    iVar2 = FUN_00824d2b();
    if (0x1fffffffU - iVar2 < param_2) {
      FUN_00824e61();
    }
    else {
      iVar2 = FUN_00824d2b();
      if (uVar1 < iVar2 + param_2) {
        if (0x1fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_00824d2b();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_00824d2b();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_00826169(*(undefined4 *)(in_ECX + 4));
        FUN_00826613(uVar3);
        FUN_00826169(param_1);
        iVar4 = FUN_00824d2b();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 8 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
          FUN_00826169(param_1);
          FUN_00826613(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        }
        else {
          uVar3 = FUN_00826169(*(int *)(in_ECX + 8) + param_2 * -8);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_00825e3a(param_1);
        }
        FUN_00825e1e();
      }
    }
  }
  return;
}


