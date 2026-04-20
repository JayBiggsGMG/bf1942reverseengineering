/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::get3DPos
 * Entry: 001e3264
 * Naming: semantic
 */


/* dice::ref2::tool::get3DPos(float, float, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::get3DPos(float param_1,float param_2,IRenderView *param_3)

{
  float *pfVar1;
  undefined8 in_r6;
  int *piVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar7 = (double)param_2;
  pfVar1 = (float *)FUN_007a44c8((double)param_1,param_3);
  *pfVar1 = 0.0;
  pfVar1[1] = 0.0;
  pfVar1[2] = 0.0;
  piVar2 = (int *)in_r6;
  dVar8 = extraout_f1;
  dVar3 = (double)(**(code **)(*piVar2 + 0x18))(in_r6);
  dVar4 = (double)(**(code **)(*piVar2 + 0x2c))(in_r6);
  dVar9 = (double)(float)(dVar4 + 10.0);
  dVar5 = (double)(**(code **)(*piVar2 + 0x3c))(in_r6);
  dVar4 = 1000.0;
  dVar3 = (double)(float)(dVar3 * 0.5);
  if ((dVar3 <= 1000.0) && (dVar4 = dVar3, dVar3 < -1000.0)) {
    dVar4 = -1000.0;
  }
  dVar6 = (double)_tan(dVar4);
  dVar4 = 1000.0;
  *pfVar1 = (float)(dVar9 * (double)(float)(dVar8 / dVar5)) * (float)dVar6;
  if ((dVar3 <= 1000.0) && (dVar4 = dVar3, dVar3 < -1000.0)) {
    dVar4 = -1000.0;
  }
  dVar4 = (double)_tan(dVar4);
  pfVar1[1] = (float)(dVar9 * dVar7) * (float)dVar4;
  pfVar1[2] = (float)dVar9;
  FUN_007a4514();
  return;
}


