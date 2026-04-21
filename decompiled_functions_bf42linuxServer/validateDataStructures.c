// Original: validateDataStructures
// Cleaned: validateDataStructures
// Address: 0x085334F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::validateDataStructures() */

undefined4 __thiscall dice::bf::ai::BotMain::validateDataStructures(BotMain *this)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  float local_18c;
  uint local_17c [4];
  uint local_16c [4];
  int local_15c [4];
  int local_14c;
  int local_13c [4];
  int local_12c;
  
  if (*(int *)(this + 0xb4) == *(int *)(this + 0xc0)) {
    local_15c[0] = *(int *)(*(int *)(this + 0xb0) + 8);
    local_14c = *(int *)(this + 0xb0);
    if (local_15c[0] != local_14c) {
      do {
        iVar2 = *(int *)(local_15c[0] + 0x10);
        bVar3 = false;
        local_14c = *(int *)(local_15c[0] + 0x14);
        local_13c[0] = *(int *)(*(int *)(this + 0xbc) + 8);
        local_12c = *(int *)(this + 0xbc);
        bVar4 = false;
        if (local_13c[0] != local_12c) {
          do {
            bVar3 = bVar4;
            if (local_13c[0] == local_14c) {
              bVar3 = true;
            }
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_13c);
            local_12c = *(int *)(this + 0xbc);
            bVar4 = bVar3;
          } while (local_13c[0] != local_12c);
        }
        if ((!bVar3) || (iVar2 != *(int *)**(undefined4 **)(local_14c + 0x14))) goto LAB_0853351c;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c = *(int *)(this + 0xb0);
      } while (local_15c[0] != local_14c);
    }
    local_18c = _DAT_086b4080;
    local_17c[0] = *(uint *)(*(int *)(this + 0xbc) + 8);
    local_16c[0] = *(uint *)(this + 0xbc);
    if (local_17c[0] != local_16c[0]) {
      do {
        fVar1 = *(float *)(local_17c[0] + 0x10);
        if (fVar1 < local_18c) goto LAB_0853351c;
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
        ::find(local_16c);
        if (*(uint *)(local_16c[0] + 0x14) != local_17c[0]) goto LAB_0853351c;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_17c);
        local_16c[0] = *(uint *)(this + 0xbc);
        local_18c = fVar1;
      } while (local_17c[0] != local_16c[0]);
    }
    uVar5 = 1;
  }
  else {
LAB_0853351c:
    uVar5 = 0;
  }
  return uVar5;
}

