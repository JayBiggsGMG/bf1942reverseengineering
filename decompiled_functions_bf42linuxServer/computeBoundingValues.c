// Original: computeBoundingValues
// Cleaned: computeBoundingValues
// Address: 0x083B6BF0


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::computeBoundingValues() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::computeBoundingValues
          (SkeletonCollisionMeshTemplate *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar5 = *(uint *)(this + 0x3c);
  if (uVar5 != 0) {
    pfVar7 = *(float **)(this + 0x38);
    local_3c = *pfVar7;
    local_38 = pfVar7[1];
    local_34 = pfVar7[2];
    uVar6 = 0;
    fVar1 = 0.0;
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
    if (uVar5 != 0) {
      do {
        fVar2 = *pfVar7;
        fVar3 = pfVar7[1];
        fVar4 = pfVar7[2];
        local_40 = fVar2;
        if (local_2c < fVar2) {
          local_40 = local_2c;
        }
        local_2c = local_40;
        local_40 = fVar3;
        if (local_28 < fVar3) {
          local_40 = local_28;
        }
        local_28 = local_40;
        local_40 = fVar4;
        if (local_24 < fVar4) {
          local_40 = local_24;
        }
        local_24 = local_40;
        local_40 = fVar2;
        if (fVar2 <= local_3c) {
          local_40 = local_3c;
        }
        local_3c = local_40;
        local_40 = fVar3;
        if (fVar3 <= local_38) {
          local_40 = local_38;
        }
        local_38 = local_40;
        local_40 = fVar4;
        if (fVar4 <= local_34) {
          local_40 = local_34;
        }
        local_34 = local_40;
        fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        if (fVar1 < fVar2) {
          fVar1 = fVar2;
        }
        uVar6 = uVar6 + 1;
        pfVar7 = pfVar7 + 4;
      } while (uVar6 < uVar5);
    }
    *(float *)(this + 0x34) = fVar1;
    *(float *)(this + 0x10) = local_2c;
    *(float *)(this + 0x14) = local_28;
    *(float *)(this + 0x18) = local_24;
    *(float *)(this + 0x1c) = local_3c;
    *(float *)(this + 0x20) = local_38;
    *(float *)(this + 0x24) = local_34;
    this[0x30] = (SkeletonCollisionMeshTemplate)0x1;
  }
  return;
}

