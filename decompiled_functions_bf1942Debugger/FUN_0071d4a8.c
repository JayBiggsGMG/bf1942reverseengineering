/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d4a8
 * Entry: 0071d4a8
 * Naming: address-based
 */


void FUN_0071d4a8(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = FUN_0071abd8();
  if (param_2 != 0) {
    iVar2 = FUN_0071aa7e();
    if (0x1fffffffU - iVar2 < param_2) {
      FUN_0071ae08();
    }
    else {
      iVar2 = FUN_0071aa7e();
      if (uVar1 < iVar2 + param_2) {
        if (0x1fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0071aa7e();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0071aa7e();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_0071cf01(*(undefined4 *)(in_ECX + 4));
        FUN_0071d42a(uVar3);
        FUN_0071cf01(param_1);
        iVar4 = FUN_0071aa7e();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 8 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 3) < param_2) {
          FUN_0071cf01(param_1);
          FUN_0071d42a(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 8;
        }
        else {
          uVar3 = FUN_0071cf01(*(int *)(in_ECX + 8) + param_2 * -8);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0071c466(param_1);
        }
        FUN_0071c44a();
      }
    }
  }
  return;
}


