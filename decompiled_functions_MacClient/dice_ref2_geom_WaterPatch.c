/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::WaterPatch
 * Entry: 002f0d50
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::WaterPatch() */

void __thiscall dice::ref2::geom::WaterPatch::WaterPatch(WaterPatch *this)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  WaterPatch WVar5;
  uint local_c0;
  undefined4 local_a4;
  uint local_a0;
  int local_9c;
  int local_94;
  
  lVar3 = (longlong)(int)this;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  ___cxa_vec_ctor(lVar3 + 0x3c,2,4,SmartPtr<dice::ref2::rend::IIndexBlock>::SmartPtr,
                  SmartPtr<dice::ref2::rend::IIndexBlock>::~SmartPtr);
  ___cxa_vec_ctor(lVar3 + 0x44,2,4,SmartPtr<dice::ref2::rend::IVertexBlock>::SmartPtr,
                  SmartPtr<dice::ref2::rend::IVertexBlock>::~SmartPtr);
  *(undefined4 *)(this + 0x4c) = 0;
  *(float *)(this + 0x54) = 0.3;
  *(float *)(this + 0x58) = 0.3;
  *(float *)(this + 0x5c) = 0.3;
  *(float *)(this + 0x60) = 1.0;
  *(float *)(this + 100) = 1.0;
  *(float *)(this + 0x68) = 1.0;
  *(float *)(this + 0x6c) = 1.7;
  *(undefined4 *)(this + 0x70) = 0;
  *(float *)(this + 0x74) = 5.0;
  if (*(uint *)(this + 0xc) < 0x80) {
    local_c0 = local_c0 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
    ::reallocate_copy(lVar3 + 4,0x80,local_c0);
  }
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  iVar4 = rend::getATIVersion();
  if (iVar4 == 0) {
    this[0x78] = (WaterPatch)0x0;
  }
  else {
    local_a4 = 0x94;
    _GetVersionExA(&local_a4);
    WVar5 = (WaterPatch)0x0;
    if (local_94 == 1) {
      bVar2 = true;
      if (local_a0 < 5) {
        bVar1 = false;
        if ((local_a0 == 4) && (local_9c != 0)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar2 = false;
        }
      }
      if (bVar2) {
        WVar5 = (WaterPatch)0x1;
      }
    }
    this[0x78] = WVar5;
  }
  this[0x78] = (WaterPatch)0x0;
  return;
}


