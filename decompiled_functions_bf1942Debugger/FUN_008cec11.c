/*
 * Program: BF1942_r.exe
 * Function: FUN_008cec11
 * Entry: 008cec11
 * Naming: address-based
 */


void FUN_008cec11(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_38 [13];
  
  puVar5 = local_38;
  for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_008cbd5b();
  if (param_2 != 0) {
    iVar4 = FUN_008cbcc0();
    if (0x4ec4ec4U - iVar4 < param_2) {
      FUN_008cbdfb();
    }
    else {
      iVar4 = FUN_008cbcc0();
      if (uVar1 < iVar4 + param_2) {
        if (0x4ec4ec4 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_008cbcc0();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_008cbcc0();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_008ce6ad(*(undefined4 *)(in_ECX + 4));
        FUN_008ceb13(uVar2);
        FUN_008ce6ad(param_1);
        iVar3 = FUN_008cbcc0();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x34 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x34 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x34) < param_2) {
          FUN_008ce6ad(param_1);
          FUN_008ceb13(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x34;
        }
        else {
          uVar2 = FUN_008ce6ad(*(int *)(in_ECX + 8) + param_2 * -0x34);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_008cdb68(param_1);
        }
        FUN_008cdb43();
      }
    }
  }
  return;
}


