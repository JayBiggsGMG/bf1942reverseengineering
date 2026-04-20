/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::setArea
 * Entry: 002c64e0
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::setArea(float, float, float, float, float) */

void dice::ref2::geom::RoamTerrain::setArea
               (float param_1,float param_2,float param_3,float param_4,float param_5)

{
  RoamTerrain *this;
  int *piVar1;
  double dVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar5 = (double)param_4;
  dVar2 = (double)param_5;
  dVar4 = (double)param_3;
  dVar3 = (double)param_2;
  this = (RoamTerrain *)FUN_007a44c8((double)param_1);
  dVar7 = extraout_f1;
  piVar1 = (int *)(**(code **)(*heightMap + 8))(heightMap,0x6c5fc3fd);
  if (piVar1 != (int *)0x0) {
    dVar6 = (double)Base::mOneOverXZScale;
    (**(code **)(*piVar1 + 0x24))
              ((double)(float)(dVar7 * dVar6),(double)(float)(dVar3 * dVar6),
               (double)(float)(dVar4 * dVar6),(double)(float)(dVar5 * dVar6),
               (double)(float)(dVar2 / (double)Base::mYScale));
    dVar2 = (double)Base::mOneOverXZScale;
    recalcVariance(this,(int)(dVar7 * dVar2),(int)(dVar3 * dVar2),(int)(dVar4 * dVar2),
                   (int)(dVar5 * dVar2));
  }
  FUN_007a4514();
  return;
}


