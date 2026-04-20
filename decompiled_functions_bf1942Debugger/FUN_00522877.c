/*
 * Program: BF1942_r.exe
 * Function: FUN_00522877
 * Entry: 00522877
 * Naming: address-based
 */


void FUN_00522877(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  
  if ((param_1 != (int *)0x0) || (param_1 = param_2, param_2 != (int *)0x0)) {
    fVar1 = *param_4;
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    thunk_FUN_0042be2c();
    fVar4 = *param_3;
    fVar5 = param_3[1];
    fVar6 = param_3[2];
    thunk_FUN_0042be2c();
    fVar9 = (float10)thunk_FUN_004273cc(fVar4 * fVar1 + fVar5 * fVar2 + fVar6 * fVar3);
    iVar7 = (**(code **)(*DAT_00c25a68 + 0x50))(param_6,param_7,(float)fVar9);
    if (iVar7 != 0) {
      fVar10 = (float10)thunk_FUN_00428c37();
      fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
      pfVar8 = (float *)(**(code **)(*param_1 + 0x34))();
      thunk_FUN_0042c0f9(*param_5 + *pfVar8,pfVar8[1] + param_5[1],pfVar8[2] + param_5[2],iVar7,
                         *param_4,param_4[1],param_4[2],(float)fVar9,(float)fVar10);
    }
  }
  return;
}


