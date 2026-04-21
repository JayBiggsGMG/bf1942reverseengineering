// Original: setCollisionOffset
// Cleaned: setCollisionOffset
// Address: 0x083B6240


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SkeletonCollisionMesh::setCollisionOffset(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::setCollisionOffset
          (SkeletonCollisionMesh *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  
  if (_DAT_08665fa0 <=
      (*(float *)(this + 0x18) - *(float *)param_1) * (*(float *)(this + 0x18) - *(float *)param_1)
      + (*(float *)(this + 0x1c) - *(float *)(param_1 + 4)) *
        (*(float *)(this + 0x1c) - *(float *)(param_1 + 4)) +
      (*(float *)(this + 0x20) - *(float *)(param_1 + 8)) *
      (*(float *)(this + 0x20) - *(float *)(param_1 + 8))) {
    iVar7 = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
    uVar9 = 0;
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 8);
    if (*(int *)(iVar7 + 0x3c) != 0) {
      do {
        iVar5 = uVar9 * 0x10;
        uVar9 = uVar9 + 1;
        pfVar8 = (float *)(*(int *)(this + 0x34) + iVar5);
        pfVar6 = (float *)(iVar5 + *(int *)(iVar7 + 0x38));
        fVar1 = pfVar6[1];
        fVar2 = pfVar6[2];
        fVar3 = *(float *)(this + 0x1c);
        fVar4 = *(float *)(this + 0x20);
        *pfVar8 = *pfVar6 + *(float *)(this + 0x18);
        pfVar8[1] = fVar1 + fVar3;
        pfVar8[2] = fVar2 + fVar4;
        iVar7 = *(int *)(this + 0x10);
      } while (uVar9 < *(uint *)(iVar7 + 0x3c));
    }
  }
  return;
}

