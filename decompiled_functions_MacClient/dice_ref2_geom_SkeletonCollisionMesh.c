/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMesh::SkeletonCollisionMesh
 * Entry: 003238ec
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMesh::SkeletonCollisionMesh(dice::ref2::geom::SkeletonCollisionMeshTemplate&)
    */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::SkeletonCollisionMesh
          (SkeletonCollisionMesh *this,SkeletonCollisionMeshTemplate *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967810;
  *(undefined **)this = &DAT_009677d8;
  *(undefined **)this = &DAT_0096d658;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_0096ac60;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00921060;
  *(undefined ***)(this + 4) = &PTR_addRef_009210d0;
  *(undefined ***)(this + 8) = &PTR_addRef_009210e8;
  *(undefined4 *)(this + 0xc) = 1;
  *(SkeletonCollisionMeshTemplate **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 0x14) = 0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  uVar3 = ___cxa_vec_new(*(undefined4 *)(*(int *)(this + 0x10) + 0x44),0x10,0,
                         CollisionVertex::CollisionVertex,0);
  *(undefined4 *)(this + 0x34) = uVar3;
  iVar4 = 0;
  for (uVar7 = 0; uVar7 < *(uint *)(*(int *)(this + 0x10) + 0x44); uVar7 = uVar7 + 1) {
    iVar1 = *(int *)(*(int *)(this + 0x10) + 0x40);
    iVar5 = iVar1 + iVar4;
    puVar2 = (undefined4 *)(iVar1 + iVar4);
    puVar6 = (undefined4 *)(*(int *)(this + 0x34) + iVar4);
    uVar3 = *(undefined4 *)(iVar5 + 4);
    iVar4 = iVar4 + 0x10;
    *puVar6 = *puVar2;
    puVar6[1] = uVar3;
    puVar6[2] = *(undefined4 *)(iVar5 + 8);
    *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(iVar5 + 0xc);
  }
  return;
}


