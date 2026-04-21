// Original: load
// Cleaned: load
// Address: 0x083CC660


/* dice::ref2::geom::PortalMesh::load(dice::ref2::io::IStream*) */

undefined4 __thiscall dice::ref2::geom::PortalMesh::load(PortalMesh *this,IStream *param_1)

{
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *pvVar1;
  vector *pvVar2;
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *pvVar3;
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this_00;
  int iVar4;
  uint uVar5;
  size_t in_stack_fffffe7c;
  uint local_164;
  uint local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  io::read((int)param_1,&local_160,in_stack_fffffe7c);
  io::read((int)param_1,&local_164,in_stack_fffffe7c);
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  iVar4 = *(int *)(this + 0x80) - *(int *)(this + 0x7c) >> 2;
  if (local_164 < (uint)(iVar4 * -0x55555555)) {
    iVar4 = *(int *)(this + 0x80);
    pvVar3 = *(vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> **)(this + 0x80);
    pvVar1 = (vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
             (*(int *)(this + 0x7c) + local_164 * 0xc);
    for (this_00 = pvVar1; this_00 != pvVar3; this_00 = this_00 + 0xc) {
      std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector(this_00);
    }
    *(int *)(this + 0x80) = *(int *)(this + 0x80) + (iVar4 - (int)pvVar1 >> 2) * -4;
  }
  else {
    std::
    vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
    ::_M_fill_insert((vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
                      *)(this + 0x7c),*(undefined4 *)(this + 0x80),local_164 + iVar4 * 0x55555555,
                     &local_15c);
  }
  std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_15c);
  iVar4 = 0;
  for (uVar5 = 0; uVar5 < (uint)((*(int *)(this + 0x80) - *(int *)(this + 0x7c) >> 2) * -0x55555555)
      ; uVar5 = uVar5 + 1) {
    pvVar2 = (vector *)(iVar4 + *(int *)(this + 0x7c));
    iVar4 = iVar4 + 0xc;
    io::readBytes<dice::ref2::Vec3>(param_1,pvVar2);
  }
  calculateBoundingBox(this);
  if (local_160 < 4) {
    if (1 < local_160) {
      Bsp::load((Bsp *)(this + 0x14),param_1);
      Bsp::destroy((Bsp *)(this + 0x14));
    }
    buildBsp(this);
  }
  else {
    Bsp::load((Bsp *)(this + 0x14),param_1);
  }
  return 1;
}

