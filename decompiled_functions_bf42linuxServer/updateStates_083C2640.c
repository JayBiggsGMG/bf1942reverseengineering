// Original: updateStates
// Cleaned: updateStates
// Address: 0x083C2640


/* dice::ref2::geom::TreeMesh::updateStates() */

void __thiscall dice::ref2::geom::TreeMesh::updateStates(TreeMesh *this)

{
  undefined4 *puVar1;
  int iVar2;
  TreeMesh *pTVar3;
  
  puVar1 = (undefined4 *)scale((Mat4 *)this,*(Vec3 **)(this + 0x9c));
  pTVar3 = this + 0xa0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pTVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    pTVar3 = pTVar3 + 4;
  }
  return;
}

