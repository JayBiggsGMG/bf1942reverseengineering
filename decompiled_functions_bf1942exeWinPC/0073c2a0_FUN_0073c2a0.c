// Function: FUN_0073c2a0
// Address: 0073c2a0


float10 __thiscall FUN_0073c2a0(int *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = FUN_007352b0(param_1[param_3 + 0x1c]);
  iVar4 = 0;
  do {
    cVar2 = (**(code **)(*param_1 + 0x3c))(iVar4);
    if (cVar2 != '\0') {
      param_1[param_3 + 0x27] =
           (int)((float)param_1[param_3 + 0x27] * *(float *)(iVar3 + iVar4 * 4));
      param_1[param_3 + 0x29] =
           (int)((float)param_1[param_3 + 0x29] * *(float *)(iVar3 + iVar4 * 4));
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x15);
  iVar4 = param_1[param_3 + 0x1c];
  if (iVar4 == 0) {
    cVar2 = (**(code **)(*param_1 + 0x2c))(1,param_3);
    if (cVar2 == '\0') {
      param_1[param_3 + 0x27] = (int)((float)param_1[param_3 + 0x27] * *(float *)(iVar3 + 0x5c));
      fVar1 = *(float *)(iVar3 + 0x5c);
      goto LAB_0073c367;
    }
    param_1[param_3 + 0x27] = (int)((float)param_1[param_3 + 0x27] * *(float *)(iVar3 + 0x58));
    fVar1 = (float)param_1[param_3 + 0x29] * *(float *)(iVar3 + 0x58);
  }
  else {
    if (iVar4 == 1) {
      param_1[param_3 + 0x27] = (int)(*(float *)(iVar3 + 0x60) * (float)param_1[param_3 + 0x27]);
      fVar1 = *(float *)(iVar3 + 0x60);
    }
    else {
      if (iVar4 != 2) goto LAB_0073c375;
      param_1[param_3 + 0x27] = (int)((float)param_1[param_3 + 0x27] * *(float *)(iVar3 + 0x68));
      fVar1 = *(float *)(iVar3 + 0x68);
    }
LAB_0073c367:
    fVar1 = fVar1 * (float)param_1[param_3 + 0x29];
  }
  param_1[param_3 + 0x29] = (int)fVar1;
LAB_0073c375:
  fVar5 = (float10)FUN_00735350(param_1[0x3b]);
  param_1[param_3 + 0x27] = (int)(float)(fVar5 * (float10)(float)param_1[param_3 + 0x27]);
  fVar5 = (float10)FUN_00735350(param_1[0x3b]);
  fVar1 = (float)param_1[param_3 + 0x29];
  param_1[param_3 + 0x29] = (int)(float)(fVar5 * (float10)fVar1);
  param_1[param_3 + 0x27] = (int)((float)param_1[0x71] + (float)param_1[param_3 + 0x27]);
  param_1[param_3 + 0x29] = (int)(float)(fVar5 * (float10)fVar1 + (float10)(float)param_1[0x71]);
  FUN_00722910();
  return (float10)(float)param_1[param_3 + 0x27];
}


