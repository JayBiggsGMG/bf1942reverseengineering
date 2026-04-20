// Original: getVertexCount
// Cleaned: getVertexCount
// Address: 0x083D1860


/* dice::ref2::geom::SimpleCollisionMesh::getVertexCount() const */

int __thiscall dice::ref2::geom::SimpleCollisionMesh::getVertexCount(SimpleCollisionMesh *this)

{
  return *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 4;
}

