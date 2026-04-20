/*
 * Program: BF1942_r.exe
 * Function: FUN_00730acc
 * Entry: 00730acc
 * Naming: address-based
 */


uint FUN_00730acc(float *param_1)

{
  float fVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  uint *in_ECX;
  int iVar4;
  
  if (((char)in_ECX[0xc] == '\0') || (in_ECX[1] == 0)) {
    uVar3 = in_EAX & 0xffffff00;
  }
  else {
    FUN_006a55ed();
    iVar4 = 0;
    if (0 < (int)*in_ECX) {
      iVar2 = 0;
      do {
        *param_1 = *(float *)(iVar2 + in_ECX[1]) + *param_1;
        param_1[1] = *(float *)(iVar2 + 4 + in_ECX[1]) + param_1[1];
        param_1[2] = *(float *)(iVar2 + 8 + in_ECX[1]) + param_1[2];
        param_1[3] = *(float *)(iVar2 + 0xc + in_ECX[1]) + param_1[3];
        param_1[4] = *(float *)(iVar2 + 0x10 + in_ECX[1]) + param_1[4];
        param_1[5] = *(float *)(iVar2 + 0x14 + in_ECX[1]) + param_1[5];
        param_1[8] = (float)((int)param_1[8] + *(int *)(iVar2 + 0x20 + in_ECX[1]));
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x24;
      } while (iVar4 < (int)*in_ECX);
    }
    fVar1 = param_1[8];
    *param_1 = *param_1 / (float)(int)*in_ECX;
    param_1[1] = param_1[1] / (float)(int)*in_ECX;
    param_1[2] = param_1[2] / (float)(int)*in_ECX;
    param_1[3] = param_1[3] / (float)(int)*in_ECX;
    param_1[4] = param_1[4] / (float)(int)*in_ECX;
    param_1[5] = param_1[5] / (float)(int)*in_ECX;
    uVar3 = *in_ECX;
    param_1[8] = (float)((ulonglong)(uint)fVar1 / (ulonglong)uVar3);
    uVar3 = CONCAT31((int3)((ulonglong)(uint)fVar1 / (ulonglong)uVar3 >> 8),1);
  }
  return uVar3;
}


