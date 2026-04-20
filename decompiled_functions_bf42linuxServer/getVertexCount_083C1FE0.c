// Original: getVertexCount
// Cleaned: getVertexCount
// Address: 0x083C1FE0


/* dice::ref2::geom::TreeMesh::getVertexCount() const */

undefined4 __thiscall dice::ref2::geom::TreeMesh::getVertexCount(TreeMesh *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(this + 0x18);
  if ((*(int *)(iVar1 + 0x164) - *(int *)(iVar1 + 0x160) >> 2 == 0) ||
     (piVar2 = *(int **)(*(int *)(iVar1 + 0x160) + *(int *)(iVar1 + 0x150) * 4),
     piVar2 == (int *)0x0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x18))(piVar2);
  }
  return uVar3;
}

