/*
 * Program: BF1942_r.exe
 * Function: FUN_008b5ba8
 * Entry: 008b5ba8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b5ba8(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  piVar2 = DAT_00d35240;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar3 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x32e;
  fVar4 = (float10)(**(code **)(*piVar2 + 8))();
  fVar5 = (float10)param_2 / fVar4;
  fVar8 = (float)fVar5;
  fVar1 = (float)((float10)param_4 * fVar5 + (float10)param_1);
  fVar5 = (float10)thunk_FUN_004273cc((float)fVar5);
  fVar6 = (float10)FUN_0056a7c2(fVar1);
  fVar7 = (float)(fVar6 * (float10)(float)fVar4 * (float10)param_3);
  fVar4 = (float10)FUN_004ef93d(fVar1 / (_DAT_00d37360 * param_5),(float)fVar5 / param_6);
  FUN_008b4ebc(fVar1,(float)fVar4,fVar7,fVar8);
  return;
}


