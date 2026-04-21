/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getLevelOfDetail
 * Entry: 000cdef0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getLevelOfDetail() */

double __thiscall dice::ref2::world::BFSoldier::getLevelOfDetail(BFSoldier *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  piVar4 = (int *)(**(code **)(*objectManager + 0x70))();
  iVar5 = (**(code **)(*piVar4 + 0x38))();
  fVar1 = *(float *)(iVar5 + 0x30);
  fVar2 = *(float *)(iVar5 + 0x34);
  fVar3 = *(float *)(iVar5 + 0x38);
  iVar5 = (**(code **)(*(int *)this + 0x38))(this);
  fVar2 = *(float *)(iVar5 + 0x34) - fVar2;
  fVar1 = *(float *)(iVar5 + 0x30) - fVar1;
  fVar3 = *(float *)(iVar5 + 0x38) - fVar3;
  iVar5 = *(int *)(this + 0x4c);
  dVar6 = (double)_sqrt((double)(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2));
  dVar8 = (double)(float)dVar6;
  dVar7 = (double)(**(code **)(*rend::renderView + 0x18))();
  dVar6 = 1.0;
  *(float *)(this + 0x24c) = (float)(dVar8 * dVar7);
  dVar7 = (double)((float)(dVar8 * dVar7) / *(float *)(iVar5 + 0x1dc));
  if ((dVar7 <= 1.0) && (dVar6 = dVar7, dVar7 < 0.0)) {
    dVar6 = 0.0;
  }
  return dVar6;
}


