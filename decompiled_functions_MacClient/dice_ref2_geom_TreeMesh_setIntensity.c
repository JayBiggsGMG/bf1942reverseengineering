/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::setIntensity
 * Entry: 0032c72c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::setIntensity(float, float) */

void dice::ref2::geom::TreeMesh::setIntensity(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  TreeMesh *in_r3;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)param_1;
  iVar3 = _rand();
  iVar2 = iVar3 >> 0x1f;
  dVar6 = (double)((float)((double)CONCAT44(0x43300000,(uint)(byte)in_r3[0x98]) - 4503599627370496.0
                          ) +
                  (float)((double)CONCAT44(0x43300000,
                                           (iVar2 * 8 | (uint)(iVar3 * 0x20000000 + iVar2) >> 0x1d)
                                           - iVar2 ^ 0x80000000) - 4503601774854144.0) + -4.0);
  if (dVar6 < 0.0) {
    dVar6 = 0.0;
  }
  iVar2 = *(int *)(in_r3 + 0x18);
  pfVar4 = (float *)(**(code **)(*terrainBase + 0x20))();
  fVar1 = (float)(dVar6 * (double)((float)(dVar5 + (double)*pfVar4) / 255.0) +
                 (double)*(float *)(iVar2 + 0x134));
  if (255.0 < fVar1) {
    fVar1 = 255.0;
  }
  in_r3[0x164] = SUB41((int)fVar1,0);
  iVar3 = _rand();
  iVar2 = iVar3 >> 0x1f;
  dVar6 = (double)((float)((double)CONCAT44(0x43300000,(uint)(byte)in_r3[0x99]) - 4503599627370496.0
                          ) +
                  (float)((double)CONCAT44(0x43300000,
                                           (iVar2 * 8 | (uint)(iVar3 * 0x20000000 + iVar2) >> 0x1d)
                                           - iVar2 ^ 0x80000000) - 4503601774854144.0) + -4.0);
  if (dVar6 < 0.0) {
    dVar6 = 0.0;
  }
  iVar2 = *(int *)(in_r3 + 0x18);
  iVar3 = (**(code **)(*terrainBase + 0x20))();
  fVar1 = (float)(dVar6 * (double)((float)(dVar5 + (double)*(float *)(iVar3 + 4)) / 255.0) +
                 (double)*(float *)(iVar2 + 0x138));
  if (255.0 < fVar1) {
    fVar1 = 255.0;
  }
  in_r3[0x165] = SUB41((int)fVar1,0);
  iVar3 = _rand();
  iVar2 = iVar3 >> 0x1f;
  dVar6 = (double)((float)((double)CONCAT44(0x43300000,(uint)(byte)in_r3[0x9a]) - 4503599627370496.0
                          ) +
                  (float)((double)CONCAT44(0x43300000,
                                           (iVar2 * 8 | (uint)(iVar3 * 0x20000000 + iVar2) >> 0x1d)
                                           - iVar2 ^ 0x80000000) - 4503601774854144.0) + -4.0);
  if (dVar6 < 0.0) {
    dVar6 = 0.0;
  }
  iVar2 = *(int *)(in_r3 + 0x18);
  iVar3 = (**(code **)(*terrainBase + 0x20))();
  fVar1 = (float)(dVar6 * (double)((float)(dVar5 + (double)*(float *)(iVar3 + 8)) / 255.0) +
                 (double)*(float *)(iVar2 + 0x13c));
  if (255.0 < fVar1) {
    fVar1 = 255.0;
  }
  in_r3[0x166] = SUB41((int)fVar1,0);
  updateBillboardColor(in_r3);
  return;
}


