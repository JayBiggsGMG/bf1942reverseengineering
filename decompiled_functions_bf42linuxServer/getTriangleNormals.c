// Original: getTriangleNormals
// Cleaned: getTriangleNormals
// Address: 0x083C8500


/* dice::ref2::geom::GridCollisionMesh::getTriangleNormals(int, dice::ref2::Vec3*) const */

undefined4 __thiscall
dice::ref2::geom::GridCollisionMesh::getTriangleNormals
          (GridCollisionMesh *this,int param_1,Vec3 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 2;
  iVar4 = 0;
  iVar3 = param_1 * 3;
  do {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    puVar2 = (undefined4 *)(*(int *)(iVar1 + *(int *)(this + 0x68)) * 0xc + *(int *)(this + 0x50));
    *(undefined4 *)(param_2 + iVar4) = *puVar2;
    *(undefined4 *)(param_2 + iVar4 + 4) = puVar2[1];
    *(undefined4 *)(param_2 + iVar4 + 8) = puVar2[2];
    iVar4 = iVar4 + 0xc;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  return 1;
}

