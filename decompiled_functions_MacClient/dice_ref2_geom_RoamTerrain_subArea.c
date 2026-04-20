/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::subArea
 * Entry: 002c62a0
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::subArea(float, float, dice::ref2::geom::IHeightMap const&) */

void dice::ref2::geom::RoamTerrain::subArea(float param_1,float param_2,IHeightMap *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_r6;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_2;
  dVar4 = (double)param_1;
  piVar1 = (int *)(**(code **)(*heightMap + 8))(heightMap,0x6c5fc3fd);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))
              ((double)(float)(dVar4 * (double)Base::mOneOverXZScale),
               (double)(float)(dVar5 * (double)Base::mOneOverXZScale));
    dVar6 = (double)Base::mOneOverXZScale;
    iVar2 = (**(code **)(*in_r6 + 0x18))(in_r6);
    iVar3 = (**(code **)(*in_r6 + 0x14))(in_r6);
    recalcVariance((RoamTerrain *)param_3,(int)(dVar4 * dVar6),(int)(dVar5 * dVar6),iVar3,iVar2);
  }
  return;
}


