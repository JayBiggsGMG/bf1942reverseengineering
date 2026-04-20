// Original: getNumCollisionLods
// Cleaned: getNumCollisionLods
// Address: 0x083C1FC0


/* dice::ref2::geom::TreeMesh::getNumCollisionLods() */

int __thiscall dice::ref2::geom::TreeMesh::getNumCollisionLods(TreeMesh *this)

{
  return *(int *)(*(int *)(this + 0x18) + 0x164) - *(int *)(*(int *)(this + 0x18) + 0x160) >> 2;
}

