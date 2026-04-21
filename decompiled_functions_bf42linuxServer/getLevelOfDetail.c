// Original: getLevelOfDetail
// Cleaned: getLevelOfDetail
// Address: 0x082750F0


/* dice::ref2::world::BFSoldier::getLevelOfDetail() */

void __thiscall dice::ref2::world::BFSoldier::getLevelOfDetail(BFSoldier *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  longdouble lVar6;
  
  piVar4 = (int *)(**(code **)(*objectManager + 0x70))(objectManager);
  iVar5 = (**(code **)(*piVar4 + 0x40))(piVar4);
  fVar1 = *(float *)(iVar5 + 0x30);
  fVar2 = *(float *)(iVar5 + 0x34);
  fVar3 = *(float *)(iVar5 + 0x38);
  iVar5 = (**(code **)(*(int *)this + 0x40))(this);
  fVar1 = *(float *)(iVar5 + 0x30) - fVar1;
  fVar2 = *(float *)(iVar5 + 0x34) - fVar2;
  fVar3 = *(float *)(iVar5 + 0x38) - fVar3;
  lVar6 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
  *(float *)(this + 0x23c) =
       (float)((longdouble)SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) * lVar6);
  return;
}

