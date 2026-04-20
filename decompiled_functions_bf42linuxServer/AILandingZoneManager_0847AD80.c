// Original: AILandingZoneManager
// Cleaned: AILandingZoneManager
// Address: 0x0847AD80


/* dice::bf::ai::AILandingZoneManager::AILandingZoneManager() */

void __thiscall dice::bf::ai::AILandingZoneManager::AILandingZoneManager(AILandingZoneManager *this)

{
  undefined4 *puVar1;
  undefined4 local_34;
  undefined1 local_30 [4];
  allocator local_2c [28];
  
  *(undefined ***)this = &PTR__AILandingZoneManager_086fc968;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AILandingZone*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::string::string((string *)(this + 0x24),"No valid zone is active",local_2c);
  local_34 = 0;
  if (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2 == 0) {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::
    _M_fill_insert((vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                    *)(this + 0x10),*(undefined4 *)(this + 0x14),0,&local_34);
  }
  else {
    std::vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>::erase
              (local_30,(vector<dice::bf::ai::AILandingZone*,std::allocator<dice::bf::ai::AILandingZone*>>
                         *)(this + 0x10),*(int *)(this + 0x10),*(undefined4 *)(this + 0x14));
  }
  return;
}

