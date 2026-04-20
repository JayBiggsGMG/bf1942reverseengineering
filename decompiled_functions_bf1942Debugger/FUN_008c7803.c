/*
 * Program: BF1942_r.exe
 * Function: FUN_008c7803
 * Entry: 008c7803
 * Naming: address-based
 */


undefined4 FUN_008c7803(undefined4 *param_1,undefined4 *param_2,float param_3)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x4b;
  if (*(int *)(in_ECX + 0x78) != 0) {
    fVar2 = *(float *)(in_ECX + 0x14) + 0.001;
    if (param_3 < fVar2 || (param_3 == fVar2) != 0) {
      return CONCAT22((short)((uint)iVar3 >> 0x10),
                      (ushort)(param_3 < fVar2) << 8 | (ushort)(NAN(param_3) || NAN(fVar2)) << 10 |
                      (ushort)(param_3 == fVar2) << 0xe);
    }
  }
  puVar1 = (undefined4 *)(in_ECX + 0x18);
  *puVar1 = *param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x20) = param_1[2];
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x24) = *param_2;
  *(undefined4 *)(in_ECX + 0x28) = param_2[1];
  *(undefined4 *)(in_ECX + 0x2c) = param_2[2];
  *(undefined4 *)(in_ECX + 0x3c) = *param_2;
  *(undefined4 *)(in_ECX + 0x40) = param_2[1];
  *(undefined4 *)(in_ECX + 0x44) = param_2[2];
  *(float *)(in_ECX + 0x14) = param_3;
  *(float *)(in_ECX + 0x10) = param_3;
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}


