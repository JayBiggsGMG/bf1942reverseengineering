/*
 * Program: BF1942_r.exe
 * Function: FUN_0060491f
 * Entry: 0060491f
 * Naming: address-based
 */


float * FUN_0060491f(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = FUN_00603914(2);
  if (iVar4 == 0) {
    FUN_00604840(param_1);
  }
  else {
    uVar3 = *(undefined4 *)(&DAT_00bfde2c + iVar4 * 4);
    iVar4 = FUN_00603b1a(uVar3);
    iVar5 = FUN_00603b1a(uVar3);
    iVar6 = FUN_00603b1a(uVar3);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *param_1 = (float)iVar4 * param_3 + *param_2;
    param_1[1] = (float)iVar5 * param_3 + fVar1;
    param_1[2] = (float)iVar6 * param_3 + fVar2;
  }
  return param_1;
}


