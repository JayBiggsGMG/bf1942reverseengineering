/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::enumerateStoreMonitorModes
 * Entry: 00237790
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::enumerateStoreMonitorModes(__bool8) */

ulonglong __thiscall
dice::ref2::rend::PCDX8Renderer::enumerateStoreMonitorModes(PCDX8Renderer *this,char param_2)

{
  int iVar1;
  longlong lVar2;
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int local_d4;
  uint local_d0;
  undefined1 local_cc;
  undefined1 auStack_c8 [36];
  undefined2 local_a4;
  undefined2 local_a2;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  
  lVar2 = 0;
  local_a2 = 0;
  local_a4 = 0x9c;
  while( true ) {
    iVar1 = _EnumDisplaySettingsA(0,lVar2,auStack_c8);
    if (iVar1 == 0) break;
    lVar2 = lVar2 + 1;
    if (((local_54 == 0) &&
        ((((param_2 == '\0' || (local_50 == 0)) || (local_50 == 1)) || (local_50 == 0x3c)))) &&
       ((local_60 == 0x10 || (local_60 == 0x20)))) {
      local_cc = 0;
      local_dc = local_5c;
      local_d8 = local_58;
      local_d4 = local_60;
      if (local_50 < 2) {
        local_d0 = 0x3c;
      }
      else {
        local_d0 = local_50;
      }
      local_e0 = local_e0 & 0xffffff;
      std::__vec_deleter<dice::ref2::rend::VIDEOMODE,std::allocator<dice::ref2::rend::VIDEOMODE>>::
      push_back(this + 0x98,&local_dc,local_e0);
    }
  }
  return ((-(ulonglong)*(uint *)(this + 0x9c) | (ulonglong)*(uint *)(this + 0x9c)) << 0x20) >> 0x3f;
}


