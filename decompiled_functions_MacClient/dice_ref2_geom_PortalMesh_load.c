/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::load
 * Entry: 002f5714
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::load(dice::ref2::io::IStream*) */

undefined8 __thiscall dice::ref2::geom::PortalMesh::load(PortalMesh *this,IStream *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14 [5];
  
  io::read(param_1,&local_18);
  io::read(param_1,local_14);
  uVar2 = (ulonglong)local_14[0];
  local_20 = (uint)local_20._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0x80);
  if (uVar1 < uVar2) {
    std::
    __vec_deleter<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
    ::append((longlong)(int)this + 0x7c,uVar2 - uVar1,local_20);
  }
  else if (uVar2 < uVar1) {
    local_1c = local_1c & 0xffffff;
    std::
    __vec_deleter<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
    ::erase_at_end((longlong)(int)this + 0x7c,uVar1 - uVar2,local_1c);
  }
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x80); uVar3 = uVar3 + 1) {
    io::readBytes<dice::ref2::Vec3>(param_1,(vector *)(*(int *)(this + 0x7c) + iVar4));
    iVar4 = iVar4 + 0xc;
  }
  calculateBoundingBox(this);
  if (local_18 < 4) {
    if (local_18 < 2) {
      buildBsp(this);
    }
    else {
      Bsp::load((Bsp *)(this + 0x14),param_1);
      Bsp::destroy((Bsp *)(this + 0x14));
      buildBsp(this);
    }
  }
  else {
    Bsp::load((Bsp *)(this + 0x14),param_1);
  }
  return 1;
}


