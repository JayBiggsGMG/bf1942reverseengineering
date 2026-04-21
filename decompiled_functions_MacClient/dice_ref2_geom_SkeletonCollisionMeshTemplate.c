/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::SkeletonCollisionMeshTemplate
 * Entry: 003248ac
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::SkeletonCollisionMeshTemplate() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::SkeletonCollisionMeshTemplate
          (SkeletonCollisionMeshTemplate *this)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966b70;
  *(undefined **)this = &DAT_0096ad28;
  *(undefined ***)this = &PTR_addRef_00921030;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  this[0x38] = (SkeletonCollisionMeshTemplate)0x1;
  *(float *)(this + 0x3c) = 1.0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  this[0x38] = (SkeletonCollisionMeshTemplate)0x1;
  *(undefined4 *)(this + 0x44) = 0x11;
  uVar4 = ___cxa_vec_new(0x11,0x10,0,CollisionVertex::CollisionVertex,0);
  *(undefined4 *)(this + 0x40) = uVar4;
  pfVar1 = *(float **)(this + 0x40);
  *pfVar1 = 0.0;
  iVar3 = 0;
  pfVar1[1] = -1.0;
  pfVar1[2] = 0.0;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x10) = -0.2;
  *(float *)(iVar2 + 0x14) = -0.6;
  *(float *)(iVar2 + 0x18) = -0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x20) = -0.2;
  *(float *)(iVar2 + 0x24) = -0.6;
  *(float *)(iVar2 + 0x28) = 0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x30) = 0.2;
  *(float *)(iVar2 + 0x34) = -0.6;
  *(float *)(iVar2 + 0x38) = 0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x40) = 0.2;
  *(float *)(iVar2 + 0x44) = -0.6;
  *(float *)(iVar2 + 0x48) = -0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x50) = -0.2;
  *(float *)(iVar2 + 0x54) = 0.0;
  *(float *)(iVar2 + 0x58) = -0.4;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x60) = -0.4;
  *(float *)(iVar2 + 100) = 0.0;
  *(float *)(iVar2 + 0x68) = -0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x70) = -0.4;
  *(float *)(iVar2 + 0x74) = 0.0;
  *(float *)(iVar2 + 0x78) = 0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x80) = -0.2;
  *(float *)(iVar2 + 0x84) = 0.0;
  *(float *)(iVar2 + 0x88) = 0.4;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x90) = 0.2;
  *(float *)(iVar2 + 0x94) = 0.0;
  *(float *)(iVar2 + 0x98) = 0.4;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0xa0) = 0.4;
  *(float *)(iVar2 + 0xa4) = 0.0;
  *(float *)(iVar2 + 0xa8) = 0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0xb0) = 0.4;
  *(float *)(iVar2 + 0xb4) = 0.0;
  *(float *)(iVar2 + 0xb8) = -0.2;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0xc0) = 0.2;
  *(float *)(iVar2 + 0xc4) = 0.0;
  *(float *)(iVar2 + 200) = -0.4;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0xd0) = 0.0;
  *(float *)(iVar2 + 0xd4) = 0.8;
  *(float *)(iVar2 + 0xd8) = -0.4;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0xe0) = 0.0;
  *(float *)(iVar2 + 0xe4) = 0.8;
  *(float *)(iVar2 + 0xe8) = 0.4;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0xf0) = 0.4;
  *(float *)(iVar2 + 0xf4) = 0.8;
  *(float *)(iVar2 + 0xf8) = 0.0;
  iVar2 = *(int *)(this + 0x40);
  *(float *)(iVar2 + 0x100) = -0.4;
  *(float *)(iVar2 + 0x104) = 0.8;
  *(float *)(iVar2 + 0x108) = 0.0;
  for (uVar5 = 0; uVar5 < *(uint *)(this + 0x44); uVar5 = uVar5 + 1) {
    *(undefined2 *)(*(int *)(this + 0x40) + iVar3 + 0xc) = 0x29;
    iVar3 = iVar3 + 0x10;
  }
  computeBoundingValues(this);
  return;
}


