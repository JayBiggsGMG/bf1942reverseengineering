// Original: handlePacketStatus
// Cleaned: handlePacketStatus
// Address: 0x0814A750


/* dice::bf::GhostManager::handlePacketStatus(dice::bf::PacketStatus&, bool&) */

void __thiscall
dice::bf::GhostManager::handlePacketStatus(GhostManager *this,PacketStatus *param_1,bool *param_2)

{
  undefined4 *puVar1;
  _List_node *p_Var2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  _List_node *extraout_ECX_00;
  _List_node *p_Var7;
  _List_node *extraout_ECX_01;
  int *piVar8;
  Debug *this_00;
  _List_node *p_Var9;
  undefined1 *puVar10;
  allocator *paVar11;
  undefined4 local_174;
  undefined4 local_170;
  undefined2 local_16c;
  int *local_168;
  undefined2 local_164;
  int *local_160;
  Debug local_14c [16];
  ostream local_13c [224];
  _List_node *local_5c [4];
  _List_node *local_4c [4];
  _List_node *local_3c [4];
  _List_node *local_2c [7];
  
  if (*param_2 == false) {
    local_2c[0] = (_List_node *)**(int **)(this + 0x98);
    puVar1 = *(undefined4 **)((int)local_2c[0] + 8);
    if (*(int *)(this + 200) != 0) {
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>>
      ::_M_erase((_Rb_tree_node *)(this + 0xc4));
      *(int *)(*(int *)(this + 0xc4) + 8) = *(int *)(this + 0xc4);
      *(undefined4 *)(*(int *)(this + 0xc4) + 4) = 0;
      *(int *)(*(int *)(this + 0xc4) + 0xc) = *(int *)(this + 0xc4);
      *(undefined4 *)(this + 200) = 0;
    }
    for (piVar8 = (int *)*puVar1; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[0xf]) {
      if (*piVar8 == 1) {
        local_16c = (undefined2)piVar8[1];
        local_168 = piVar8 + 2;
        local_164 = local_16c;
        local_160 = local_168;
        std::
        _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>>
        ::insert_unique((pair *)local_4c);
      }
      else if (*piVar8 == 3) {
        local_174 = 3;
        uVar5 = (uint)local_170 >> 0x10;
        local_170 = CONCAT22((short)uVar5,*(undefined2 *)((int)piVar8 + 6));
        puVar1 = *(undefined4 **)(this + 0xb4);
        if (puVar1 == (undefined4 *)(*(int *)(this + 0xbc) + -8)) {
          std::
          deque<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
          ::_M_push_back_aux((deque<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                              *)(this + 0x9c),(ResendQueueEntry *)&local_174);
        }
        else {
          if (puVar1 != (undefined4 *)0x0) {
            puVar1[1] = local_170;
            *puVar1 = 3;
          }
          *(int *)(this + 0xb4) = *(int *)(this + 0xb4) + 8;
        }
      }
    }
    p_Var7 = *(_List_node **)**(undefined4 **)(this + 0x98);
    p_Var9 = *(_List_node **)(this + 0x98);
    local_2c[0] = p_Var7;
    if (p_Var7 != p_Var9) {
      do {
        piVar8 = (int *)**(int **)(local_2c[0] + 8);
        if (piVar8 != (int *)0x0) {
          local_4c[0] = p_Var9;
          do {
            p_Var9 = local_4c[0];
            if (*piVar8 == 1) {
              std::
              _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>>
              ::find((ushort *)local_4c);
              local_3c[0] = local_4c[0];
              p_Var9 = *(_List_node **)(this + 0xc4);
              if (local_4c[0] != p_Var9) {
                p_Var7 = local_4c[0] + 0x14;
                local_4c[0] = p_Var9;
                ref2::io::NetworkableStateMask::doOperation
                          (*(NetworkableStateMask **)p_Var7,piVar8 + 2,2,p_Var9);
                p_Var9 = local_4c[0];
              }
            }
            local_4c[0] = p_Var9;
            piVar8 = (int *)piVar8[0xf];
          } while (piVar8 != (int *)0x0);
          p_Var9 = *(_List_node **)(this + 0x98);
        }
        p_Var2 = *(_List_node **)local_2c[0];
        p_Var7 = local_2c[0];
        local_2c[0] = p_Var2;
      } while (p_Var2 != p_Var9);
    }
    local_3c[0] = *(_List_node **)(*(int *)(this + 0xc4) + 8);
    local_5c[0] = *(_List_node **)(this + 0xc4);
    local_4c[0] = p_Var9;
    if (local_3c[0] != local_5c[0]) {
      do {
        std::
        _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
        ::find((ushort *)local_5c);
        local_4c[0] = local_5c[0];
        p_Var9 = *(_List_node **)(this + 0x30);
        if (local_5c[0] != p_Var9) {
          p_Var7 = local_5c[0] + 0x14;
          local_5c[0] = p_Var9;
          ref2::io::NetworkableStateMask::doOperation
                    ((NetworkableStateMask *)(*(int *)p_Var7 + 0xc),*(int *)(local_3c[0] + 0x14),1,
                     extraout_ECX);
          *(undefined4 *)(*(int *)(local_4c[0] + 0x14) + 0x48) = 0x461c4000;
          p_Var9 = local_5c[0];
        }
        local_5c[0] = p_Var9;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
        local_5c[0] = *(_List_node **)(this + 0xc4);
      } while (local_3c[0] != local_5c[0]);
      p_Var9 = *(_List_node **)(this + 0x98);
      p_Var7 = extraout_ECX_00;
    }
  }
  else {
    p_Var9 = *(_List_node **)(this + 0x98);
    p_Var7 = *(_List_node **)(*(int *)(*(int *)p_Var9 + 8) + 0x10);
    if ((p_Var7 != (_List_node *)0xffffffff) &&
       (*(short *)(*(int *)(*(int *)p_Var9 + 8) + 8) == *(short *)(this + 0xd8))) {
      *(_List_node **)(this + 0xec) = p_Var7;
    }
  }
  local_5c[0] = *(_List_node **)p_Var9;
  piVar8 = *(int **)(local_5c[0] + 8);
  if (piVar8 != (int *)0x0) {
    piVar6 = piVar8;
    iVar4 = *piVar8;
    while (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x3c);
      if (GhostSaveBufferEntry::mMemoryPool == (int *)0x0) {
        piVar6 = GhostSaveBufferEntry::mMemoryPool;
        std::string::string((string *)local_5c,"",(allocator *)local_4c);
        paVar11 = (allocator *)local_2c;
        puVar10 = &DAT_08663f96;
        std::string::string((string *)local_3c,"",paVar11);
        ref2::Debug::Debug(local_14c,4,local_3c,0,local_5c,puVar10,paVar11,piVar6);
        std::operator<<(local_13c,"mem err");
        ref2::Debug::~Debug(local_14c);
        std::string::~string((string *)local_3c);
        piVar6 = (int *)std::string::~string((string *)local_5c);
      }
      piVar6 = (int *)(**(code **)(*GhostSaveBufferEntry::mMemoryPool + 0x10))
                                (GhostSaveBufferEntry::mMemoryPool,iVar4,piVar6,piVar6);
      iVar4 = iVar3;
      p_Var7 = extraout_ECX_01;
    }
    this_00 = (Debug *)0x0;
    if (SaveListEntry::mMemoryPool == (int *)0x0) {
      std::string::string((string *)local_5c,"",(allocator *)local_4c);
      paVar11 = (allocator *)local_2c;
      puVar10 = &DAT_08663f96;
      std::string::string((string *)local_3c,"",paVar11);
      this_00 = local_14c;
      ref2::Debug::Debug(this_00,4,(string *)local_3c,0,(string *)local_5c,puVar10,paVar11,p_Var7);
      std::operator<<(local_13c,"mem err");
      ref2::Debug::~Debug(this_00);
      std::string::_Rep::_M_dispose((allocator *)(local_3c[0] + -0xc));
      std::string::~string((string *)local_5c);
    }
    (**(code **)(*SaveListEntry::mMemoryPool + 0x10))
              (SaveListEntry::mMemoryPool,piVar8,this_00,this_00);
    p_Var9 = *(_List_node **)(this + 0x98);
  }
  local_5c[0] = *(_List_node **)p_Var9;
  iVar4 = *(int *)local_5c[0];
  piVar8 = *(int **)(local_5c[0] + 4);
  *(int **)(iVar4 + 4) = piVar8;
  *piVar8 = iVar4;
  std::
  __simple_alloc<std::_List_node<dice::bf::GhostManager::SaveListEntry*>,std::__default_alloc_template<true,0>>
  ::deallocate(local_5c[0],1);
  return;
}

