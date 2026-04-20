// Original: WaterPatch
// Cleaned: WaterPatch
// Address: 0x083E03E0


/* dice::ref2::geom::WaterPatch::WaterPatch() */

void __thiscall dice::ref2::geom::WaterPatch::WaterPatch(WaterPatch *this)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x4c) = 0x3e99999a;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x50) = 0x3e99999a;
  *(undefined4 *)(this + 0x54) = 0x3e99999a;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0x3fd9999a;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x40a00000;
  uVar1 = std::__default_alloc_template<true,0>::allocate(0x2200);
  uVar2 = uVar1;
  std::
  __uninitialized_copy_aux<dice::ref2::geom::WaterPatch::VisibleCell*,dice::ref2::geom::WaterPatch::VisibleCell*>
            (0,0,uVar1,0);
  std::__destroy_aux<dice::ref2::geom::WaterPatch::VisibleCell*>
            (*(undefined4 *)(this + 4),*(undefined4 *)(this + 8),uVar2 & 0xffff0000);
  std::
  __simple_alloc<dice::ref2::geom::WaterPatch::VisibleCell,std::__default_alloc_template<true,0>>::
  deallocate(*(VisibleCell **)(this + 4),
             (*(int *)(this + 0xc) - (int)*(VisibleCell **)(this + 4) >> 2) * -0xf0f0f0f);
  *(uint *)(this + 8) = uVar1;
  *(uint *)(this + 0xc) = uVar1 + 0x2200;
  *(uint *)(this + 4) = uVar1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}

