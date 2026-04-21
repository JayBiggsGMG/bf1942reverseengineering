// Original: load
// Cleaned: load
// Address: 0x083C80E0


/* dice::ref2::geom::GridCollisionMesh::load(dice::ref2::io::IStream*) */

undefined4 __thiscall
dice::ref2::geom::GridCollisionMesh::load(GridCollisionMesh *this,IStream *param_1)

{
  int iVar1;
  GridCollisionLeaf *pGVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  GridCollisionLeaf *pGVar6;
  GridCollisionLeaf *this_00;
  size_t in_stack_fffffe7c;
  size_t __nbytes;
  uint local_164;
  int local_160 [21];
  GridCollisionLeaf local_10c [252];
  
  io::read((int)param_1,local_160,in_stack_fffffe7c);
  if (local_160[0] == 2) {
    io::read((int)param_1,this + 0xc,8);
    __nbytes = 8;
    io::read((int)param_1,this + 0x14,8);
    io::read((int)param_1,this + 0x28,__nbytes);
    io::readBytes<unsigned_int>(param_1,(vector *)(this + 0x2c));
    io::readBytes<unsigned_short>(param_1,(vector *)(this + 0x38));
    io::readBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x44));
    io::readBytes<unsigned_int>(param_1,(vector *)(this + 0x5c));
    io::readBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x50));
    io::readBytes<unsigned_int>(param_1,(vector *)(this + 0x68));
    io::readBytes<unsigned_char>(param_1,(vector *)(this + 0x80));
    io::readBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x74));
    io::read((int)param_1,&local_164,__nbytes);
    GridCollisionLeaf::GridCollisionLeaf(local_10c);
    uVar5 = *(int *)(this + 0x20) - *(int *)(this + 0x1c) >> 6;
    if (local_164 < uVar5) {
      iVar1 = *(int *)(this + 0x20);
      pGVar2 = *(GridCollisionLeaf **)(this + 0x20);
      pGVar6 = (GridCollisionLeaf *)(local_164 * 0x40 + *(int *)(this + 0x1c));
      for (this_00 = pGVar6; this_00 != pGVar2; this_00 = this_00 + 0x40) {
        GridCollisionLeaf::~GridCollisionLeaf(this_00);
      }
      *(uint *)(this + 0x20) = *(int *)(this + 0x20) - (iVar1 - (int)pGVar6 & 0xffffffc0U);
    }
    else {
      std::
      vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
      ::_M_fill_insert((vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
                        *)(this + 0x1c),*(undefined4 *)(this + 0x20),local_164 - uVar5,local_10c);
    }
    GridCollisionLeaf::~GridCollisionLeaf(local_10c);
    pGVar6 = *(GridCollisionLeaf **)(this + 0x1c);
    if (pGVar6 != *(GridCollisionLeaf **)(this + 0x20)) {
      do {
        cVar3 = load(this,param_1,pGVar6);
        if (cVar3 == '\0') goto LAB_083c810b;
        pGVar6 = pGVar6 + 0x40;
      } while (pGVar6 != *(GridCollisionLeaf **)(this + 0x20));
    }
    uVar4 = 1;
  }
  else {
LAB_083c810b:
    uVar4 = 0;
  }
  return uVar4;
}

