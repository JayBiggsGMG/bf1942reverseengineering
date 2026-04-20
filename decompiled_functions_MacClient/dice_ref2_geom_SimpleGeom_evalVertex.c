/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::evalVertex
 * Entry: 00323504
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::evalVertex(float, float, dice::ref2::geom::Vertex1SetTex2D&) */

void dice::ref2::geom::SimpleGeom::evalVertex(float param_1,float param_2,Vertex1SetTex2D *param_3)

{
  float fVar1;
  float *in_r5;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar6 = (double)param_2;
  dVar3 = (double)FUN_007a44c8((double)param_1,param_3);
  dVar2 = 1000.0;
  dVar7 = (double)(float)(dVar3 * 3.1415927410125732 - 1.5707963705062866);
  dVar8 = (double)(float)(dVar6 * 6.2831854820251465 - 3.1415927410125732);
  if ((dVar7 <= 1000.0) && (dVar2 = dVar7, dVar7 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar4 = (double)_cos(dVar2);
  dVar2 = 1000.0;
  dVar4 = (double)(float)dVar4;
  if ((dVar8 <= 1000.0) && (dVar2 = dVar8, dVar8 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar5 = (double)_cos(dVar2);
  dVar2 = 1000.0;
  *in_r5 = (float)(dVar4 * (double)(float)dVar5);
  if ((dVar7 <= 1000.0) && (dVar2 = dVar7, dVar7 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar4 = (double)_sin(dVar2);
  dVar2 = 1000.0;
  in_r5[1] = -(float)dVar4;
  if ((dVar7 <= 1000.0) && (dVar2 = dVar7, dVar7 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar7 = (double)_cos(dVar2);
  dVar2 = 1000.0;
  dVar7 = (double)(float)dVar7;
  if ((dVar8 <= 1000.0) && (dVar2 = dVar8, dVar8 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar2 = (double)_sin(dVar2);
  *in_r5 = *in_r5 * 0.5;
  in_r5[1] = in_r5[1] * 0.5;
  in_r5[2] = (float)(dVar7 * (double)(float)dVar2) * 0.5;
  in_r5[3] = *in_r5;
  in_r5[4] = in_r5[1];
  in_r5[5] = in_r5[2];
  dVar7 = (double)(in_r5[5] * in_r5[5] + in_r5[3] * in_r5[3] + in_r5[4] * in_r5[4]);
  dVar2 = (double)_fabs((double)(float)(dVar7 - 1.0));
  if (1.1920929e-07 <= (float)dVar2) {
    dVar2 = (double)_fabs(dVar7);
    if (1.1920929e-07 <= (float)dVar2) {
      dVar2 = (double)_sqrt(dVar7);
      fVar1 = 1.0 / (float)dVar2;
      in_r5[3] = in_r5[3] * fVar1;
      in_r5[4] = in_r5[4] * fVar1;
      in_r5[5] = in_r5[5] * fVar1;
    }
    else {
      in_r5[3] = 0.0;
      in_r5[4] = 0.0;
      in_r5[5] = 0.0;
    }
  }
  in_r5[6] = (float)dVar6;
  in_r5[7] = (float)dVar3;
  FUN_007a4514();
  return;
}


