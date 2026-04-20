/*
 * Program: BF1942_r.exe
 * Function: FUN_008b58e0
 * Entry: 008b58e0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b58e0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,float param_7)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  piVar1 = DAT_00d35240;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x309;
  fVar3 = (float10)(**(code **)(*piVar1 + 8))();
  fVar7 = (float)((float10)param_2 / fVar3);
  param_1 = fVar7 * param_4 + param_1;
  fVar4 = (float10)thunk_FUN_004273cc(param_6);
  fVar5 = (float10)FUN_0056a7c2(param_1);
  fVar6 = (float)(fVar5 * (float10)(float)fVar3 * (float10)param_3);
  fVar3 = (float10)FUN_004ef93d(param_1 / (_DAT_00d37360 * param_5),(float)fVar4 / param_7);
  FUN_008b4ebc(param_1,(float)fVar3,fVar6,fVar7);
  return;
}


