/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::setCollisionOffset
 * Entry: 003247cc
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::setCollisionOffset(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::setCollisionOffset
          (SkeletonCollisionMesh *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  if (0.1 <= (*(float *)(this + 0x20) - *(float *)(param_1 + 8)) *
             (*(float *)(this + 0x20) - *(float *)(param_1 + 8)) +
             (*(float *)(this + 0x18) - *(float *)param_1) *
             (*(float *)(this + 0x18) - *(float *)param_1) +
             (*(float *)(this + 0x1c) - *(float *)(param_1 + 4)) *
             (*(float *)(this + 0x1c) - *(float *)(param_1 + 4))) {
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar9 = 0;
    *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
    uVar7 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x1c) = uVar6;
    *(undefined4 *)(this + 0x20) = uVar7;
    for (uVar10 = 0; uVar10 < *(uint *)(*(int *)(this + 0x10) + 0x44); uVar10 = uVar10 + 1) {
      pfVar5 = (float *)(*(int *)(*(int *)(this + 0x10) + 0x40) + iVar9);
      fVar1 = *(float *)(this + 0x1c);
      fVar2 = pfVar5[1];
      iVar8 = *(int *)(this + 0x34) + iVar9;
      fVar3 = *(float *)(this + 0x20);
      fVar4 = pfVar5[2];
      *(float *)(iVar9 + *(int *)(this + 0x34)) = *(float *)(this + 0x18) + *pfVar5;
      iVar9 = iVar9 + 0x10;
      *(float *)(iVar8 + 4) = fVar1 + fVar2;
      *(float *)(iVar8 + 8) = fVar3 + fVar4;
    }
  }
  return;
}


