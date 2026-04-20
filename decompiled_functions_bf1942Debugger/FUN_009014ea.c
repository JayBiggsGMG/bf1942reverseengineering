/*
 * Program: BF1942_r.exe
 * Function: FUN_009014ea
 * Entry: 009014ea
 * Naming: address-based
 */


void FUN_009014ea(float *param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  double dVar6;
  
  dVar6 = cos((double)param_2);
  fVar3 = (float)dVar6;
  dVar6 = sin((double)param_2);
  fVar5 = (float)dVar6;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) - *param_1;
  fVar1 = *(float *)(in_ECX + 0x20) - fVar1;
  *(float *)(in_ECX + 0x20) = fVar1;
  uVar2 = *(undefined4 *)(in_ECX + 0x24);
  fVar4 = fVar1 * fVar3 - fVar5 * *(float *)(in_ECX + 0x1c);
  *(float *)(in_ECX + 0x1c) = fVar1 * fVar5 + fVar3 * *(float *)(in_ECX + 0x1c);
  *(float *)(in_ECX + 0x20) = fVar4;
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x1c) = *(float *)(in_ECX + 0x1c) + *param_1;
  *(float *)(in_ECX + 0x20) = fVar1 + fVar4;
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) - *param_1;
  fVar1 = *(float *)(in_ECX + 0x3c) - fVar1;
  *(float *)(in_ECX + 0x3c) = fVar1;
  uVar2 = *(undefined4 *)(in_ECX + 0x40);
  fVar4 = fVar1 * fVar3 - fVar5 * *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x38) = fVar1 * fVar5 + fVar3 * *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x3c) = fVar4;
  *(undefined4 *)(in_ECX + 0x40) = uVar2;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) + *param_1;
  *(float *)(in_ECX + 0x3c) = fVar1 + fVar4;
  *(undefined4 *)(in_ECX + 0x40) = uVar2;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) - *param_1;
  fVar1 = *(float *)(in_ECX + 0x58) - fVar1;
  *(float *)(in_ECX + 0x58) = fVar1;
  uVar2 = *(undefined4 *)(in_ECX + 0x5c);
  fVar4 = fVar1 * fVar3 - fVar5 * *(float *)(in_ECX + 0x54);
  *(float *)(in_ECX + 0x54) = fVar3 * *(float *)(in_ECX + 0x54) + fVar1 * fVar5;
  *(float *)(in_ECX + 0x58) = fVar4;
  *(undefined4 *)(in_ECX + 0x5c) = uVar2;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x54) = *param_1 + *(float *)(in_ECX + 0x54);
  *(float *)(in_ECX + 0x58) = fVar1 + fVar4;
  *(undefined4 *)(in_ECX + 0x5c) = uVar2;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x70) = *(float *)(in_ECX + 0x70) - *param_1;
  fVar1 = *(float *)(in_ECX + 0x74) - fVar1;
  *(float *)(in_ECX + 0x74) = fVar1;
  uVar2 = *(undefined4 *)(in_ECX + 0x78);
  fVar4 = fVar1 * fVar3 - fVar5 * *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x70) = fVar3 * *(float *)(in_ECX + 0x70) + fVar1 * fVar5;
  *(float *)(in_ECX + 0x74) = fVar4;
  *(undefined4 *)(in_ECX + 0x78) = uVar2;
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x70) = *param_1 + *(float *)(in_ECX + 0x70);
  *(float *)(in_ECX + 0x74) = fVar1 + fVar4;
  *(undefined4 *)(in_ECX + 0x78) = uVar2;
  return;
}


