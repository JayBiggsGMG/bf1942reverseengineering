/*
 * Program: Battlefield 1942
 * Function: RotateRadMatrix44
 * Entry: 0000bf40
 * Naming: semantic
 */


/* RotateRadMatrix44(char, float) */

void RotateRadMatrix44(char param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_r4;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)param_2;
  iVar3 = (int)param_1;
  iVar2 = iVar3 + 0x40;
  do {
    iVar3 = iVar3 + 0x10;
  } while (iVar3 != iVar2);
  dVar4 = (double)_sin(dVar5);
  dVar4 = (double)(float)dVar4;
  dVar5 = (double)_cos(dVar5);
  fVar1 = (float)dVar5;
  if (in_r4 == 0x78) {
LAB_0000bfe0:
    *(float *)(int)param_1 = 1.0;
    *(float *)(param_1 + 0x10) = 0.0;
    *(float *)(param_1 + 0x20) = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 0x14) = fVar1;
    *(float *)(param_1 + 0x24) = (float)-dVar4;
    *(float *)(param_1 + 8) = 0.0;
    *(float *)(param_1 + 0x18) = (float)dVar4;
    *(float *)(param_1 + 0x28) = fVar1;
  }
  else {
    if (in_r4 < 0x78) {
      if (in_r4 != 0x59) {
        if (0x58 < in_r4) {
          if (0x5a < in_r4) goto LAB_0000c090;
          goto LAB_0000c058;
        }
        if (in_r4 < 0x58) goto LAB_0000c090;
        goto LAB_0000bfe0;
      }
    }
    else {
      if (in_r4 == 0x7a) {
LAB_0000c058:
        *(float *)(int)param_1 = fVar1;
        *(float *)(param_1 + 0x10) = (float)-dVar4;
        *(float *)(param_1 + 0x20) = 0.0;
        *(float *)(param_1 + 4) = (float)dVar4;
        *(float *)(param_1 + 0x14) = fVar1;
        *(float *)(param_1 + 0x24) = 0.0;
        *(float *)(param_1 + 8) = 0.0;
        *(float *)(param_1 + 0x18) = 0.0;
        *(float *)(param_1 + 0x28) = 1.0;
        goto LAB_0000c090;
      }
      if (0x79 < in_r4) goto LAB_0000c090;
    }
    *(float *)(int)param_1 = fVar1;
    *(float *)(param_1 + 0x10) = 0.0;
    *(float *)(param_1 + 0x20) = (float)dVar4;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 0x14) = 1.0;
    *(float *)(param_1 + 0x24) = 0.0;
    *(float *)(param_1 + 8) = (float)-dVar4;
    *(float *)(param_1 + 0x18) = 0.0;
    *(float *)(param_1 + 0x28) = fVar1;
  }
LAB_0000c090:
  *(float *)(param_1 + 0xc) = 0.0;
  *(float *)(param_1 + 0x1c) = 0.0;
  *(float *)(param_1 + 0x2c) = 0.0;
  *(float *)(param_1 + 0x30) = 0.0;
  *(float *)(param_1 + 0x34) = 0.0;
  *(float *)(param_1 + 0x38) = 0.0;
  *(float *)(param_1 + 0x3c) = 1.0;
  return;
}


