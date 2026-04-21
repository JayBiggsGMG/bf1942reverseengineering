// Original: save
// Cleaned: save
// Address: 0x083D0F80


/* dice::ref2::geom::SimpleCollisionMesh::save(dice::ref2::io::IStream*) */

undefined1 __thiscall
dice::ref2::geom::SimpleCollisionMesh::save(SimpleCollisionMesh *this,IStream *param_1)

{
  undefined1 uVar1;
  size_t in_ECX;
  
  io::write((int)param_1,(void *)0x5,in_ECX);
  io::writeBytes<dice::ref2::geom::CollisionVertex>(param_1,(vector *)(this + 0x34));
  io::writeBytes<dice::ref2::geom::CollisionFace>(param_1,(vector *)(this + 0x40));
  uVar1 = Bsp::save((Bsp *)(this + 0x4c),param_1);
  return uVar1;
}

