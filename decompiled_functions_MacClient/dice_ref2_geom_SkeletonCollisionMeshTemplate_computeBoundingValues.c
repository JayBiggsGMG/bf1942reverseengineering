/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::computeBoundingValues
 * Entry: 00324e60
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::computeBoundingValues() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::computeBoundingValues
          (SkeletonCollisionMeshTemplate *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if (*(int *)(this + 0x44) != 0) {
    pfVar4 = *(float **)(this + 0x40);
    dVar9 = 0.0;
    local_40 = *pfVar4;
    iVar8 = 0;
    local_3c = pfVar4[1];
    local_38 = pfVar4[2];
    local_34 = local_40;
    local_30 = local_3c;
    local_2c = local_38;
    for (uVar7 = 0; uVar7 < *(uint *)(this + 0x44); uVar7 = uVar7 + 1) {
      fVar3 = *(float *)(iVar8 + *(int *)(this + 0x40));
      iVar6 = *(int *)(this + 0x40) + iVar8;
      fVar1 = *(float *)(iVar6 + 4);
      fVar2 = *(float *)(iVar6 + 8);
      fVar5 = fVar3;
      if (local_40 < fVar3) {
        fVar5 = local_40;
      }
      local_40 = fVar5;
      fVar5 = fVar1;
      if (local_3c < fVar1) {
        fVar5 = local_3c;
      }
      local_3c = fVar5;
      fVar5 = fVar2;
      if (local_38 < fVar2) {
        fVar5 = local_38;
      }
      local_38 = fVar5;
      if (local_34 < fVar3) {
        local_34 = fVar3;
      }
      if (local_30 < fVar1) {
        local_30 = fVar1;
      }
      if (local_2c < fVar2) {
        local_2c = fVar2;
      }
      dVar10 = (double)_sqrt((double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1));
      if (dVar9 < (double)(float)dVar10) {
        dVar9 = (double)(float)dVar10;
      }
      iVar8 = iVar8 + 0x10;
    }
    *(float *)(this + 0x3c) = (float)dVar9;
    *(float *)(this + 0x18) = local_40;
    *(float *)(this + 0x1c) = local_3c;
    *(float *)(this + 0x20) = local_38;
    *(float *)(this + 0x24) = local_34;
    *(float *)(this + 0x28) = local_30;
    *(float *)(this + 0x2c) = local_2c;
    this[0x38] = (SkeletonCollisionMeshTemplate)0x1;
  }
  return;
}


