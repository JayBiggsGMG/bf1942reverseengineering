// Original: createGeometry
// Cleaned: createGeometry
// Address: 0x083C4160


/* dice::ref2::geom::TreeMeshTemplate::createGeometry() */

TreeMesh * __thiscall dice::ref2::geom::TreeMeshTemplate::createGeometry(TreeMeshTemplate *this)

{
  int iVar1;
  char cVar2;
  TreeMesh *this_00;
  int *piVar3;
  
  if ((this[0xac] == (TreeMeshTemplate)0x0) && (cVar2 = load(this), cVar2 == '\0')) {
    return (TreeMesh *)0x0;
  }
  this_00 = operator_new(0x180);
  TreeMesh::TreeMesh(this_00,this);
  iVar1 = *(int *)(this + 0x14);
  piVar3 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::geom::TreeMesh*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar3 != (int *)0xfffffff8) {
    piVar3[2] = (int)this_00;
  }
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  return this_00;
}

