/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad9f9
 * Entry: 006ad9f9
 * Naming: address-based
 */


void FUN_006ad9f9(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_54 [20];
  
  puVar5 = local_54;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_006ad324();
  if (param_2 != 0) {
    iVar4 = FUN_006ad264();
    if (0x3333333U - iVar4 < param_2) {
      FUN_006ad2c9();
    }
    else {
      iVar4 = FUN_006ad264();
      if (uVar1 < iVar4 + param_2) {
        if (0x3333333 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_006ad264();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_006ad264();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_006ad65a(*(undefined4 *)(in_ECX + 4));
        FUN_006ad982(uVar2);
        FUN_006ad65a(param_1);
        iVar3 = FUN_006ad264();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x50 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x50 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x50) < param_2) {
          FUN_006ad65a(param_1);
          FUN_006ad982(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x50;
        }
        else {
          uVar2 = FUN_006ad65a(*(int *)(in_ECX + 8) + param_2 * -0x50);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_006ad56d(param_1);
        }
        FUN_006ad442();
      }
    }
  }
  return;
}


