// Original: endCreation
// Cleaned: endCreation
// Address: 0x083D19C0


/* dice::ref2::geom::SimpleCollisionMesh::endCreation() */

void __thiscall dice::ref2::geom::SimpleCollisionMesh::endCreation(SimpleCollisionMesh *this)

{
  giveVerticesMaterial(this);
  buildBsp(this);
  return;
}

