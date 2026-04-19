// Function: FUN_007edbf0
// Address: 007edbf0


void __thiscall FUN_007edbf0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float10 fVar6;
  
  fVar6 = (float10)fcos((float10)param_3);
  fVar1 = (float)fVar6;
  fVar6 = (float10)fsin((float10)param_3);
  fVar2 = (float)fVar6;
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - *param_2;
  fVar3 = *(float *)(param_1 + 0x20) - fVar3;
  *(float *)(param_1 + 0x20) = fVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  fVar5 = fVar3 * fVar1 - fVar2 * *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x1c) = fVar3 * fVar2 + fVar1 * *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = fVar5;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + *param_2;
  *(float *)(param_1 + 0x20) = fVar3 + fVar5;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *param_2;
  fVar3 = *(float *)(param_1 + 0x3c) - fVar3;
  *(float *)(param_1 + 0x3c) = fVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  fVar5 = fVar3 * fVar1 - fVar2 * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x38) = fVar3 * fVar2 + fVar1 * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = fVar5;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + *param_2;
  *(float *)(param_1 + 0x3c) = fVar3 + fVar5;
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) - *param_2;
  fVar3 = *(float *)(param_1 + 0x58) - fVar3;
  *(float *)(param_1 + 0x58) = fVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  fVar5 = fVar3 * fVar1 - fVar2 * *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x54) = fVar1 * *(float *)(param_1 + 0x54) + fVar3 * fVar2;
  *(float *)(param_1 + 0x58) = fVar5;
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x54) = *param_2 + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x58) = fVar3 + fVar5;
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) - *param_2;
  fVar3 = *(float *)(param_1 + 0x74) - fVar3;
  *(float *)(param_1 + 0x74) = fVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x78);
  fVar5 = fVar3 * fVar1 - fVar2 * *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x70) = fVar1 * *(float *)(param_1 + 0x70) + fVar3 * fVar2;
  *(float *)(param_1 + 0x74) = fVar5;
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  fVar1 = param_2[1];
  *(float *)(param_1 + 0x70) = *param_2 + *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = fVar1 + fVar5;
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  return;
}


