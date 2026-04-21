// Original: save
// Cleaned: save
// Address: 0x083C8370


/* dice::ref2::geom::GridCollisionMesh::save(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::GridCollisionMesh::save(GridCollisionMesh *this,IStream *param_1)

{
  char cVar1;
  GridCollisionLeaf *pGVar2;
  size_t in_stack_ffffffdc;
  size_t __n;
  
  io::write((int)param_1,(void *)0x2,in_stack_ffffffdc);
  io::write((int)param_1,this + 0xc,8);
  __n = 8;
  io::write((int)param_1,this + 0x14,8);
  io::write((int)param_1,*(void **)(this + 0x28),__n);
  io::writeBytes<unsigned_int>(param_1,(vector *)(this + 0x2c));
  io::writeBytes<unsigned_short>(param_1,(vector *)(this + 0x38));
  io::writeBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x44));
  io::writeBytes<unsigned_int>(param_1,(vector *)(this + 0x5c));
  io::writeBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x50));
  io::writeBytes<unsigned_int>(param_1,(vector *)(this + 0x68));
  io::writeBytes<unsigned_char>(param_1,(vector *)(this + 0x80));
  io::writeBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x74));
  io::write((int)param_1,(void *)(*(int *)(this + 0x20) - *(int *)(this + 0x1c) >> 6),__n);
  pGVar2 = *(GridCollisionLeaf **)(this + 0x1c);
  if (pGVar2 != *(GridCollisionLeaf **)(this + 0x20)) {
    do {
      cVar1 = save(this,param_1,pGVar2);
      if (cVar1 == '\0') {
        return 0;
      }
      pGVar2 = pGVar2 + 0x40;
    } while (pGVar2 != *(GridCollisionLeaf **)(this + 0x20));
  }
  return 1;
}

