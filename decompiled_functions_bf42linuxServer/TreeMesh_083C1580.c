// Original: ~TreeMesh
// Cleaned: TreeMesh
// Address: 0x083C1580


/* dice::ref2::geom::TreeMesh::~TreeMesh() */

void __thiscall dice::ref2::geom::TreeMesh::~TreeMesh(TreeMesh *this)

{
  int *piVar1;
  undefined4 in_EAX;
  TreeMesh *pTVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(this + 0x174);
  *(undefined ***)this = &PTR_addRef_086f5668;
  *(undefined ***)(this + 4) = &PTR_addRef_086f56e4;
  *(undefined ***)(this + 8) = &PTR_addRef_086f5700;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f5718;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f5730;
  if (piVar1 != (int *)0x0) {
    in_EAX = (**(code **)(*piVar1 + 4))(piVar1);
  }
  pTVar2 = this;
  uVar3 = in_EAX;
  TreeMeshTemplate::remove(*(TreeMeshTemplate **)(this + 0x18),(char *)this);
  (**(code **)(**(int **)(this + 0x18) + 4))(*(int **)(this + 0x18),pTVar2,in_EAX,uVar3);
  operator_delete(this);
  return;
}

