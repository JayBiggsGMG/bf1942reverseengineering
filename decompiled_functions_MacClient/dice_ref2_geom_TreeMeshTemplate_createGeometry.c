/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::createGeometry
 * Entry: 003327b4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::createGeometry() */

TreeMesh * __thiscall dice::ref2::geom::TreeMeshTemplate::createGeometry(TreeMeshTemplate *this)

{
  char cVar1;
  TreeMesh *local_20;
  undefined1 auStack_1c [4];
  TreeMeshTemplate *local_18 [6];
  
  if ((this[0xb4] == (TreeMeshTemplate)0x0) && (cVar1 = load(this), cVar1 == '\0')) {
    return (TreeMesh *)0x0;
  }
  local_20 = operator_new(0x180);
  if (local_20 != (TreeMesh *)0x0) {
    TreeMesh::TreeMesh(local_20,this);
  }
  local_18[0] = this + 0x18;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_1c,(longlong)(int)this + 0x14,local_18,&local_20);
  return local_20;
}


