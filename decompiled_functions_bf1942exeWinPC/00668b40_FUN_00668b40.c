// Function: FUN_00668b40
// Address: 00668b40


undefined4 __thiscall FUN_00668b40(uint *param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (((char)param_1[0xc] != '\0') && (param_1[1] != 0)) {
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[4] = 0.0;
    param_2[5] = 0.0;
    param_2[6] = 0.0;
    param_2[7] = 0.0;
    param_2[8] = 0.0;
    iVar4 = 0;
    if (0 < (int)*param_1) {
      do {
        *param_2 = *(float *)(iVar3 + param_1[1]) + *param_2;
        param_2[1] = *(float *)(iVar3 + 4 + param_1[1]) + param_2[1];
        param_2[2] = *(float *)(iVar3 + 8 + param_1[1]) + param_2[2];
        param_2[3] = *(float *)(iVar3 + 0xc + param_1[1]) + param_2[3];
        param_2[4] = *(float *)(iVar3 + 0x10 + param_1[1]) + param_2[4];
        param_2[5] = *(float *)(iVar3 + 0x14 + param_1[1]) + param_2[5];
        param_2[8] = (float)((int)param_2[8] + *(int *)(iVar3 + 0x20 + param_1[1]));
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x24;
      } while (iVar4 < (int)*param_1);
    }
    fVar1 = param_2[8];
    *param_2 = *param_2 / (float)(int)*param_1;
    param_2[1] = param_2[1] / (float)(int)*param_1;
    param_2[2] = param_2[2] / (float)(int)*param_1;
    param_2[3] = param_2[3] / (float)(int)*param_1;
    param_2[4] = param_2[4] / (float)(int)*param_1;
    param_2[5] = param_2[5] / (float)(int)*param_1;
    uVar2 = *param_1;
    param_2[8] = (float)((ulonglong)(uint)fVar1 / (ulonglong)uVar2);
    return CONCAT31((int3)((ulonglong)(uint)fVar1 / (ulonglong)uVar2 >> 8),1);
  }
  return 0;
}


