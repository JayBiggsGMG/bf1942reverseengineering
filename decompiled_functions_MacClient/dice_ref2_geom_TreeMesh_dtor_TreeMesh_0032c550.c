/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::~TreeMesh
 * Entry: 0032c550
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::~TreeMesh() */

void __thiscall dice::ref2::geom::TreeMesh::~TreeMesh(TreeMesh *this)

{
  *(undefined ***)this = &PTR_addRef_009215f8;
  *(undefined ***)(this + 4) = &PTR_addRef_00921674;
  *(undefined ***)(this + 8) = &PTR_addRef_00921690;
  *(undefined ***)(this + 0xc) = &PTR_addRef_009216a8;
  *(undefined ***)(this + 0x10) = &PTR_addRef_009216c0;
  if (*(int **)(this + 0x174) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x174) + 4))();
  }
  (**(code **)(*treeRenderer + 0x18))(treeRenderer,this);
  TreeMeshTemplate::remove(*(TreeMeshTemplate **)(this + 0x18),this);
  (**(code **)(**(int **)(this + 0x18) + 4))();
  operator_delete(this);
  return;
}


