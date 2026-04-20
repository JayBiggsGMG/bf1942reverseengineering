/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::getTriangleNormals
 * Entry: 002f4dbc
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::getTriangleNormals(int, dice::ref2::Vec3*) const */

undefined8 __thiscall
dice::ref2::geom::GridCollisionMesh::getTriangleNormals
          (GridCollisionMesh *this,int param_1,Vec3 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  
  iVar3 = *(int *)(this + 0x68);
  uVar5 = ((ulonglong)(uint)param_1 & 0x3fffffff) * 4 - (longlong)param_1;
  iVar1 = *(int *)(this + 0x50);
  iVar4 = *(int *)(iVar3 + (int)((uVar5 & 0xffffffff) << 2)) * 0xc;
  iVar6 = iVar1 + iVar4;
  uVar2 = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + iVar4);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar6 + 8);
  iVar4 = *(int *)(iVar3 + (int)((uVar5 + 1 & 0xffffffff) << 2)) * 0xc;
  iVar6 = iVar1 + iVar4;
  uVar2 = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + iVar4);
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar6 + 8);
  iVar3 = *(int *)(iVar3 + (int)((uVar5 + 2 & 0xffffffff) << 2)) * 0xc;
  iVar4 = iVar1 + iVar3;
  uVar2 = *(undefined4 *)(iVar4 + 4);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + iVar3);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar4 + 8);
  return 1;
}


