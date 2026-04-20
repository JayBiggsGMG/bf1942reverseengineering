/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::setArea
 * Entry: 002c65f4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::setArea(float, float, dice::ref2::geom::IHeightMap const&, float)
    */

void dice::ref2::geom::RoamTerrain::setArea
               (float param_1,float param_2,IHeightMap *param_3,float param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_r6;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = (double)param_4;
  dVar5 = (double)param_2;
  dVar4 = (double)param_1;
  piVar1 = (int *)(**(code **)(*heightMap + 8))(dVar4,dVar5,dVar6,heightMap,0x6c5fc3fd);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))
              ((double)(float)(dVar4 * (double)Base::mOneOverXZScale),
               (double)(float)(dVar5 * (double)Base::mOneOverXZScale),
               (double)(float)(dVar6 / (double)Base::mYScale));
    dVar6 = (double)Base::mOneOverXZScale;
    iVar2 = (**(code **)(*in_r6 + 0x18))(in_r6);
    iVar3 = (**(code **)(*in_r6 + 0x14))(in_r6);
    recalcVariance((RoamTerrain *)param_3,(int)(dVar4 * dVar6),(int)(dVar5 * dVar6),iVar3,iVar2);
  }
  return;
}


