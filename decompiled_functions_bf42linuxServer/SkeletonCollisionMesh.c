// Original: SkeletonCollisionMesh
// Cleaned: SkeletonCollisionMesh
// Address: 0x083B4600


/* dice::ref2::geom::SkeletonCollisionMesh::SkeletonCollisionMesh(dice::ref2::geom::SkeletonCollisionMeshTemplate&)
    */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::SkeletonCollisionMesh
          (SkeletonCollisionMesh *this,SkeletonCollisionMeshTemplate *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined ***)this = &PTR_addRef_086f4c88;
  *(undefined ***)(this + 4) = &PTR_addRef_086f4cf8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4d10;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(SkeletonCollisionMeshTemplate **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  iVar5 = *(int *)(param_1 + 0x3c);
  puVar2 = operator_new__(iVar5 << 4);
  puVar4 = puVar2;
  while (iVar5 = iVar5 + -1, iVar5 != -1) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4 = puVar4 + 4;
  }
  iVar5 = *(int *)(this + 0x10);
  *(undefined4 **)(this + 0x34) = puVar2;
  uVar6 = 0;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    do {
      iVar5 = *(int *)(iVar5 + 0x38);
      iVar3 = uVar6 * 0x10;
      iVar1 = *(int *)(this + 0x34);
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar1 + iVar3) = *(undefined4 *)(iVar5 + iVar3);
      *(undefined4 *)(iVar1 + 4 + iVar3) = *(undefined4 *)(iVar5 + 4 + iVar3);
      *(undefined4 *)(iVar1 + 8 + iVar3) = *(undefined4 *)(iVar5 + 8 + iVar3);
      *(undefined2 *)(iVar1 + 0xc + iVar3) = *(undefined2 *)(iVar5 + 0xc + iVar3);
      iVar5 = *(int *)(this + 0x10);
    } while (uVar6 < *(uint *)(iVar5 + 0x3c));
  }
  return;
}

