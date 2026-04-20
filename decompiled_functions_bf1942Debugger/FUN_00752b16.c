/*
 * Program: BF1942_r.exe
 * Function: FUN_00752b16
 * Entry: 00752b16
 * Naming: address-based
 */


void FUN_00752b16(float *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int in_ECX;
  float10 fVar3;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar2 = (undefined4 *)FUN_00633c71(in_ECX + 0x84);
  local_10 = *puVar2;
  uStack_c = puVar2[1];
  uStack_8 = puVar2[2];
  FUN_006330b1(&local_10);
  fVar3 = (float10)FUN_00635bc4();
  *(float *)(in_ECX + 0x80) = (float)fVar3;
  puVar2 = (undefined4 *)FUN_00633c71(in_ECX + 0x84);
  local_10 = *puVar2;
  uStack_c = puVar2[1];
  uStack_8 = puVar2[2];
  FUN_006330b1(&local_10);
  puVar2 = (undefined4 *)FUN_00634cdf(&local_1c);
  *(undefined4 *)(in_ECX + 0x60) = *puVar2;
  *(undefined4 *)(in_ECX + 100) = puVar2[1];
  *(undefined4 *)(in_ECX + 0x68) = puVar2[2];
  fVar3 = (float10)FUN_0068e1b9();
  *(float *)(in_ECX + 0x6c) = (float)fVar3;
  if (fVar3 == (float10)0.0) {
    local_20 = 1.0;
    local_1c = 1.0;
    local_18 = 1.0;
  }
  else {
    local_20 = 1.0 / (*(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x3c));
    local_1c = 1.0 / (*(float *)(in_ECX + 0x4c) - *(float *)(in_ECX + 0x40));
    local_18 = 1.0 / (*(float *)(in_ECX + 0x50) - *(float *)(in_ECX + 0x44));
  }
  local_14 = 0x3f800000;
  *(float *)(in_ECX + 0x70) = local_20;
  *(float *)(in_ECX + 0x74) = local_1c;
  *(float *)(in_ECX + 0x78) = local_18;
  *(undefined4 *)(in_ECX + 0x7c) = 0x3f800000;
  *(float *)(in_ECX + 0x84) = *param_1;
  *(float *)(in_ECX + 0x88) = param_1[1];
  *(float *)(in_ECX + 0x8c) = param_1[2];
  fVar1 = *(float *)(in_ECX + 0x84);
  *(float *)(in_ECX + 0x90) = fVar1;
  if (fVar1 < *(float *)(in_ECX + 0x88)) {
    *(float *)(in_ECX + 0x90) = *(float *)(in_ECX + 0x88);
  }
  if (*(float *)(in_ECX + 0x90) < *(float *)(in_ECX + 0x8c)) {
    *(float *)(in_ECX + 0x90) = *(float *)(in_ECX + 0x8c);
  }
  FUN_00752711();
  FUN_00752737();
  FUN_007527a6();
  return;
}


