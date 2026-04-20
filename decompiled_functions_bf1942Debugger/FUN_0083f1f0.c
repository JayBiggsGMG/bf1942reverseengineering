/*
 * Program: BF1942_r.exe
 * Function: FUN_0083f1f0
 * Entry: 0083f1f0
 * Naming: address-based
 */


void FUN_0083f1f0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = param_1;
  FUN_00838d16();
  FUN_00838d16();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  local_8 = 0;
  iVar2 = FUN_0050d506();
  if (iVar2 != 0) {
    param_1 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 4) + param_1);
      local_10 = puVar3[1];
      local_14 = *puVar3;
      local_c = puVar3[2];
      uVar4 = FUN_007f2f30(&local_14);
      FUN_0083ec13(uVar4);
      local_8 = local_8 + 1;
      param_1 = param_1 + 0xc;
      uVar5 = FUN_0050d506();
    } while (local_8 < uVar5);
  }
  local_14 = *param_2;
  local_10 = param_2[1];
  local_c = param_2[2];
  FUN_008365ed(&local_14);
  *(undefined4 *)(in_ECX + 0x1c) = *param_3;
  *(undefined4 *)(in_ECX + 0x20) = param_3[1];
  *(undefined4 *)(in_ECX + 0x24) = param_3[2];
  *(undefined4 *)(in_ECX + 0x28) = *param_4;
  *(undefined4 *)(in_ECX + 0x2c) = param_4[1];
  *(undefined4 *)(in_ECX + 0x30) = param_4[2];
  iVar1 = *(int *)(iVar1 + 8);
  local_10 = *(undefined4 *)(iVar1 + -8);
  local_14 = *(undefined4 *)(iVar1 + -0xc);
  local_c = *(undefined4 *)(iVar1 + -4);
  puVar3 = (undefined4 *)FUN_007f2f30(&local_14);
  *(undefined4 *)(in_ECX + 0x34) = *puVar3;
  *(undefined4 *)(in_ECX + 0x38) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x3c) = puVar3[2];
  uVar4 = *param_2;
  *(undefined4 *)(in_ECX + 0x44) = param_2[2];
  *(undefined4 *)(in_ECX + 0x40) = uVar4;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = param_5;
  return;
}


