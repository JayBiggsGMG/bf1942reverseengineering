/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::getVertexCount
 * Entry: 00331040
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::getVertexCount() const */

undefined8 __thiscall dice::ref2::geom::TreeMesh::getVertexCount(TreeMesh *this)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(this + 0x18);
  if ((*(int *)(iVar1 + 0x18c) != 0) &&
     (piVar2 = *(int **)(*(int *)(iVar1 + 0x188) + *(int *)(iVar1 + 0x178) * 4),
     piVar2 != (int *)0x0)) {
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    return uVar3;
  }
  return 0;
}


