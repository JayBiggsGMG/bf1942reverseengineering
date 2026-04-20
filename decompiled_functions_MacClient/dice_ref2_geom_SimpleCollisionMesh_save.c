/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleCollisionMesh::save
 * Entry: 002f6c70
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleCollisionMesh::save(dice::ref2::io::IStream*) */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::save(SimpleCollisionMesh *this,IStream *param_1)

{
  io::write(param_1,5);
  io::writeBytes<dice::ref2::geom::CollisionVertex>(param_1,(vector *)(this + 0x34));
  io::writeBytes<dice::ref2::geom::CollisionFace>(param_1,(vector *)(this + 0x40));
  Bsp::save((Bsp *)(this + 0x4c),param_1);
  return;
}


