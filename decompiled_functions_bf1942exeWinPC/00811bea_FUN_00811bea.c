// Function: FUN_00811bea
// Address: 00811bea


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00811bea(int param_1,int param_2,int param_3,float *param_4)

{
  short *psVar1;
  float fVar2;
  short *psVar3;
  
  fVar2 = _DAT_00948bb0;
  psVar3 = (short *)(*(int *)(param_1 + 0x1050) * param_2 + *(int *)(param_1 + 0x1054) * param_3 +
                    *(int *)(param_1 + 0x18));
  psVar1 = psVar3 + *(int *)(param_1 + 0x1058) * 2;
  for (; psVar3 < psVar1; psVar3 = psVar3 + 2) {
    *param_4 = (float)(int)*psVar3 * fVar2;
    param_4[1] = (float)(int)psVar3[1] * fVar2;
    param_4[2] = 0.0;
    param_4[3] = 1.0;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0080f1ab(param_4 + *(int *)(param_1 + 0x1058) * -4);
  }
  return;
}


