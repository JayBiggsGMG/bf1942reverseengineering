// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083C9E00


/* dice::ref2::geom::GridCollisionMesh::queryInterface(unsigned int) const */

GridCollisionMesh * __thiscall
dice::ref2::geom::GridCollisionMesh::queryInterface(GridCollisionMesh *this,uint param_1)

{
  if (((param_1 != IID_IBase) && (param_1 != IID_IVectorCollider)) &&
     (param_1 != IID_IGridCollisionMesh)) {
    this = (GridCollisionMesh *)((uint)(this + 4) & (param_1 != io::IID_IStreamPersist) - 1);
  }
  return this;
}

