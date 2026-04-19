// Function: FUN_00608ca0
// Address: 00608ca0


void __thiscall FUN_00608ca0(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x14);
  sVar4 = *(short *)(param_1 + 0x42);
  fVar2 = *(float *)(param_1 + 0x48);
  fVar3 = *(float *)(param_1 + 0x44);
  if (sVar4 == 0) {
    sVar4 = *(short *)(param_1 + 0x2c);
  }
  pfVar1 = (float *)(*(int *)(param_1 + 0x50) + (short)(sVar4 + -1) * 0x14);
  *pfVar1 = (float)*(int *)(param_1 + 8);
  pfVar1[1] = (float)iVar6 -
              (param_2 - *(float *)(param_1 + 0x44)) * ((float)(iVar6 - iVar5) / (fVar2 - fVar3));
  pfVar1[2] = 0.1;
  pfVar1[3] = 1.0;
  if (*(char *)(param_1 + 0x40) == '\0') {
    pfVar1[4] = *(float *)(param_1 + 0x18);
    return;
  }
  if (param_2 < *(float *)(param_1 + 0x30)) {
    pfVar1[4] = *(float *)(param_1 + 0x1c);
    return;
  }
  if (param_2 <= *(float *)(param_1 + 0x34)) {
    pfVar1[4] = *(float *)(param_1 + 0x18);
    return;
  }
  pfVar1[4] = *(float *)(param_1 + 0x20);
  return;
}


