// Function: FUN_007a27a0
// Address: 007a27a0


void __fastcall FUN_007a27a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 0;
  if (3 < param_5) {
    iVar2 = 3;
    pfVar1 = (float *)(param_3 + 4);
    pfVar4 = (float *)(param_1 + 0xc);
    do {
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 4;
      pfVar1[-1] = pfVar4[-3] + pfVar1[-1];
      *pfVar1 = *(float *)((param_1 - param_3) + -0x10 + (int)(pfVar1 + 4)) + *pfVar1;
      pfVar1[1] = pfVar4[-1] + pfVar1[1];
      pfVar1[2] = pfVar1[2] + *pfVar4;
      pfVar1 = pfVar1 + 4;
      pfVar4 = pfVar4 + 4;
    } while (iVar2 < param_5);
  }
  if (iVar3 < param_5) {
    param_5 = param_5 - iVar3;
    pfVar1 = (float *)(param_3 + iVar3 * 4);
    do {
      param_5 = param_5 + -1;
      *pfVar1 = *(float *)((int)pfVar1 + (param_1 - param_3)) + *pfVar1;
      pfVar1 = pfVar1 + 1;
    } while (param_5 != 0);
  }
  *(int *)(param_4 + param_2 * 4) = *(int *)(param_4 + param_2 * 4) + 1;
  return;
}


