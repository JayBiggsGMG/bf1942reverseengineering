/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::calculateBoundingBox
 * Entry: 002f58d8
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::calculateBoundingBox() */

void __thiscall dice::ref2::geom::PortalMesh::calculateBoundingBox(PortalMesh *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar4 = (ulonglong)*(uint *)(this + 0x80);
  if (uVar4 == 0) {
    *(float *)(this + 0x58) = 0.0;
    *(float *)(this + 0x5c) = 0.0;
    *(float *)(this + 0x60) = 0.0;
    *(float *)(this + 100) = 0.0;
    *(float *)(this + 0x68) = 0.0;
    *(float *)(this + 0x6c) = 0.0;
    this[0x78] = (PortalMesh)0x1;
  }
  else {
    iVar6 = 0;
    local_30 = 3.4028235e+38;
    local_2c = 3.4028235e+38;
    local_28 = 3.4028235e+38;
    local_24 = -3.4028235e+38;
    local_20 = -3.4028235e+38;
    local_1c = -3.4028235e+38;
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      iVar5 = 0;
      for (uVar8 = 0; uVar8 < (uint)((int *)(*(int *)(this + 0x7c) + iVar6))[1]; uVar8 = uVar8 + 1)
      {
        pfVar7 = (float *)(*(int *)(*(int *)(this + 0x7c) + iVar6) + iVar5);
        fVar1 = pfVar7[2];
        if (local_28 < fVar1) {
          fVar1 = local_28;
        }
        fVar2 = pfVar7[1];
        if (local_2c < fVar2) {
          fVar2 = local_2c;
        }
        fVar3 = *pfVar7;
        if (local_30 < fVar3) {
          fVar3 = local_30;
        }
        if (local_1c < pfVar7[2]) {
          local_1c = pfVar7[2];
        }
        if (local_20 < pfVar7[1]) {
          local_20 = pfVar7[1];
        }
        if (local_24 < *pfVar7) {
          local_24 = *pfVar7;
        }
        iVar5 = iVar5 + 0xc;
        local_30 = fVar3;
        local_2c = fVar2;
        local_28 = fVar1;
      }
      iVar6 = iVar6 + 0xc;
    }
    *(float *)(this + 0x58) = local_30;
    *(float *)(this + 0x5c) = local_2c;
    *(float *)(this + 0x60) = local_28;
    *(float *)(this + 100) = local_24;
    *(float *)(this + 0x68) = local_20;
    *(float *)(this + 0x6c) = local_1c;
    this[0x78] = (PortalMesh)0x1;
  }
  return;
}


