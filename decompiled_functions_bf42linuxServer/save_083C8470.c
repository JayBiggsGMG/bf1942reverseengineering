// Original: save
// Cleaned: save
// Address: 0x083C8470


/* dice::ref2::geom::GridCollisionMesh::save(dice::ref2::io::IStream*,
   dice::ref2::geom::GridCollisionLeaf&) */

undefined4 __thiscall
dice::ref2::geom::GridCollisionMesh::save
          (GridCollisionMesh *this,IStream *param_1,GridCollisionLeaf *param_2)

{
  size_t __n;
  
  io::write((int)param_1,param_2,8);
  __n = 8;
  io::write((int)param_1,param_2 + 8,8);
  io::write((int)param_1,*(void **)(param_2 + 0x10),__n);
  io::write((int)param_1,*(void **)(param_2 + 0x14),__n);
  io::write((int)param_1,(void *)(uint)(byte)param_2[0x18],__n);
  io::writeBytes<unsigned_int>(param_1,(vector *)(param_2 + 0x1c));
  io::writeBytes<unsigned_short>(param_1,(vector *)(param_2 + 0x28));
  io::writeBytes<unsigned_int>(param_1,(vector *)(param_2 + 0x34));
  return 1;
}

