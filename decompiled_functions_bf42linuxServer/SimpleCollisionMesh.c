// Original: SimpleCollisionMesh
// Cleaned: SimpleCollisionMesh
// Address: 0x083CA630


/* dice::ref2::geom::SimpleCollisionMesh::SimpleCollisionMesh() */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::SimpleCollisionMesh(SimpleCollisionMesh *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_addRef_086f5ac8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f5b14;
  *(undefined ***)(this + 8) = &PTR_addRef_086f5b44;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x30] = (SimpleCollisionMesh)0x1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  Bsp::Bsp((Bsp *)(this + 0x4c));
  return;
}

