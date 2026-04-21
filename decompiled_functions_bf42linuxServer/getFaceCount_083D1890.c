// Original: getFaceCount
// Cleaned: getFaceCount
// Address: 0x083D1890


/* dice::ref2::geom::SimpleCollisionMesh::getFaceCount() const */

int __thiscall dice::ref2::geom::SimpleCollisionMesh::getFaceCount(SimpleCollisionMesh *this)

{
  return *(int *)(this + 0x44) - *(int *)(this + 0x40) >> 3;
}

