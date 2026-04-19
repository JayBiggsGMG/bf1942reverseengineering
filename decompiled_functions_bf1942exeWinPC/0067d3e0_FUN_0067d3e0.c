// Function: FUN_0067d3e0
// Address: 0067d3e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067d3e0(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  fVar3 = *param_2 / *(float *)(param_1 + 0x84);
  pfVar2 = (float *)(param_1 + 0x84);
  fVar4 = param_2[1] / *(float *)(param_1 + 0x88);
  local_8 = param_2[2] / *(float *)(param_1 + 0x8c);
  *(float *)(param_1 + 0x18) = fVar3 * *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x1c) = fVar4 * *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = local_8 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x24) = fVar3 * *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar4 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x2c) = local_8 * *(float *)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x38) = 1;
  if (*(char *)(param_1 + 0x38) != '\0') {
    FUN_005ae9a0();
  }
  pfVar1 = (float *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
  fVar3 = *param_2;
  fVar4 = param_2[1] / *(float *)(param_1 + 0x88);
  local_8 = param_2[2] / *(float *)(param_1 + 0x8c);
  *pfVar1 = (fVar3 / *pfVar2) * *pfVar1;
  *(float *)(param_1 + 0x40) = fVar4 * *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x44) = local_8 * *(float *)(param_1 + 0x44);
  *(float *)(param_1 + 0x48) = (fVar3 / *pfVar2) * *(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x4c) = fVar4 * *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x50) = local_8 * *(float *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x5c) = 1;
  puVar5 = (undefined4 *)FUN_005ae940(&local_10);
  *(undefined4 *)(param_1 + 0x60) = *puVar5;
  *(undefined4 *)(param_1 + 100) = puVar5[1];
  *(undefined4 *)(param_1 + 0x68) = puVar5[2];
  if (*(char *)(param_1 + 0x5c) != '\0') {
    FUN_005ae9a0();
  }
  *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x58);
  local_4 = 0x3f800000;
  if (*(float *)(param_1 + 0x58) == _DAT_008c41ac) {
    local_10 = 1.0;
    local_c = 1.0;
    local_8 = 1.0;
  }
  else {
    local_10 = _DAT_008c53c8 / (*(float *)(param_1 + 0x48) - *pfVar1);
    local_c = _DAT_008c53c8 / (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x40));
    local_8 = _DAT_008c53c8 / (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x44));
  }
  *(float *)(param_1 + 0x70) = local_10;
  *(float *)(param_1 + 0x74) = local_c;
  *(float *)(param_1 + 0x78) = local_8;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  *pfVar2 = *param_2;
  *(float *)(param_1 + 0x88) = param_2[1];
  *(float *)(param_1 + 0x8c) = param_2[2];
  *(float *)(param_1 + 0x90) = *pfVar2;
  if (*pfVar2 < *(float *)(param_1 + 0x88)) {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x88);
  }
  if (*(float *)(param_1 + 0x90) < *(float *)(param_1 + 0x8c)) {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x8c);
  }
  puVar5 = (undefined4 *)FUN_0067cce0(*(undefined4 *)(param_1 + 0x98),param_1 + 0x84);
  puVar7 = (undefined4 *)(param_1 + 0x9c);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_0067ce90();
  FUN_0067cf10();
  return;
}


