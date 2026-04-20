// Original: load
// Cleaned: load
// Address: 0x083C82F0


/* dice::ref2::geom::GridCollisionMesh::load(dice::ref2::io::IStream*,
   dice::ref2::geom::GridCollisionLeaf&) */

undefined4 __thiscall
dice::ref2::geom::GridCollisionMesh::load
          (GridCollisionMesh *this,IStream *param_1,GridCollisionLeaf *param_2)

{
  size_t __nbytes;
  
  io::read((int)param_1,param_2,8);
  __nbytes = 8;
  io::read((int)param_1,param_2 + 8,8);
  io::read((int)param_1,param_2 + 0x10,__nbytes);
  io::read((int)param_1,param_2 + 0x14,__nbytes);
  io::read((int)param_1,param_2 + 0x18,__nbytes);
  io::readBytes<unsigned_int>(param_1,(vector *)(param_2 + 0x1c));
  io::readBytes<unsigned_short>(param_1,(vector *)(param_2 + 0x28));
  io::readBytes<unsigned_int>(param_1,(vector *)(param_2 + 0x34));
  return 1;
}

