// Original: load
// Cleaned: load
// Address: 0x083D0E70


/* dice::ref2::geom::SimpleCollisionMesh::load(dice::ref2::io::IStream*) */

undefined1 __thiscall
dice::ref2::geom::SimpleCollisionMesh::load(SimpleCollisionMesh *this,IStream *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  size_t in_stack_fffffe8c;
  int local_160 [84];
  
  io::read((int)param_1,local_160,in_stack_fffffe8c);
  if (local_160[0] == 5) {
    io::readBytes<dice::ref2::geom::CollisionVertex>(param_1,(vector *)(this + 0x34));
    io::readBytes<dice::ref2::geom::CollisionFace>(param_1,(vector *)(this + 0x40));
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x30] = (SimpleCollisionMesh)0x1;
    local_160[1] = 0;
    local_160[2] = 0;
    local_160[3] = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    this[0x30] = (SimpleCollisionMesh)0x1;
    for (uVar2 = 0; uVar2 < (uint)(*(int *)(this + 0x38) - *(int *)(this + 0x34) >> 4);
        uVar2 = uVar2 + 1) {
      LocalBoundingBox::expand
                ((LocalBoundingBox *)(this + 0x10),(Vec3 *)(uVar2 * 0x10 + *(int *)(this + 0x34)));
    }
    uVar1 = Bsp::load((Bsp *)(this + 0x4c),param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

