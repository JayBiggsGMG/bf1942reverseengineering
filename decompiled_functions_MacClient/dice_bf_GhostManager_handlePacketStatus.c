/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::handlePacketStatus
 * Entry: 003e1978
 * Naming: semantic
 */


/* dice::bf::GhostManager::handlePacketStatus(dice::bf::PacketStatus&, __bool8&) */

void __thiscall
dice::bf::GhostManager::handlePacketStatus
          (GhostManager *this,PacketStatus *param_1,__bool8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  GhostManager *pGVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  double dVar7;
  GhostManager *local_1d0;
  undefined1 auStack_1cc [4];
  undefined4 local_1c8;
  GhostManager *local_1c4;
  GhostManager *local_1c0 [2];
  undefined2 local_1b8;
  int *local_1b4;
  undefined4 local_1b0;
  undefined2 local_1ac;
  pair apStack_1a8 [8];
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  if (*param_2 == '\0') {
    puVar1 = *(undefined4 **)(*(int *)(this + 0x90) + 8);
    std::
    __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
    ::clear((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
             *)(this + 0xac));
    for (piVar2 = (int *)*puVar1; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xf]) {
      if (*piVar2 == 1) {
        local_1b8 = *(undefined2 *)(piVar2 + 1);
        local_1b4 = piVar2 + 2;
        std::
        __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
        ::insert_one(apStack_1a8);
      }
      else if (*piVar2 == 3) {
        local_1ac = *(undefined2 *)((int)piVar2 + 6);
        local_1b0 = 3;
        std::
        __deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
        ::push_back((__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
                     *)(this + 0x94),(ResendQueueEntry *)&local_1b0);
      }
    }
    for (pGVar3 = *(GhostManager **)(*(int *)(this + 0x90) + 4); pGVar3 != this + 0x8c;
        pGVar3 = *(GhostManager **)(pGVar3 + 4)) {
      for (piVar2 = (int *)**(undefined4 **)(pGVar3 + 8); piVar2 != (int *)0x0;
          piVar2 = (int *)piVar2[0xf]) {
        if (*piVar2 == 1) {
          std::
          __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
          ::find<unsigned_short>((ushort *)&local_1c4);
          local_1d0 = local_1c4;
          if (local_1c4 != this + 0xb0) {
            puVar5 = *(uint **)(local_1c4 + 0x10);
            *puVar5 = *puVar5 & ~piVar2[2];
            puVar5[1] = puVar5[1] & ~piVar2[3];
            puVar5[2] = puVar5[2] & ~piVar2[4];
            puVar5[3] = puVar5[3] & ~piVar2[5];
            puVar5[4] = puVar5[4] & ~piVar2[6];
            puVar5[5] = puVar5[5] & ~piVar2[7];
            puVar5[6] = puVar5[6] & ~piVar2[8];
            puVar5[7] = puVar5[7] & ~piVar2[9];
            puVar5[8] = puVar5[8] & ~piVar2[10];
            puVar5[9] = puVar5[9] & ~piVar2[0xb];
            puVar5[10] = puVar5[10] & ~piVar2[0xc];
            puVar5[0xb] = puVar5[0xb] & ~piVar2[0xd];
          }
        }
      }
    }
    local_1d0 = *(GhostManager **)(this + 0xb4);
    dVar7 = 10000.0;
    while (local_1d0 != this + 0xb0) {
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::find<unsigned_short>((ushort *)local_1c0);
      if (local_1c0[0] != this + 0x34) {
        iVar4 = *(int *)(local_1c0[0] + 0x10);
        puVar5 = *(uint **)(local_1d0 + 0x10);
        *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | *puVar5;
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) | puVar5[1];
        *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | puVar5[2];
        *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | puVar5[3];
        *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | puVar5[4];
        *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | puVar5[5];
        *(uint *)(iVar4 + 0x24) = *(uint *)(iVar4 + 0x24) | puVar5[6];
        *(uint *)(iVar4 + 0x28) = *(uint *)(iVar4 + 0x28) | puVar5[7];
        *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | puVar5[8];
        *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) | puVar5[9];
        *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) | puVar5[10];
        *(uint *)(iVar4 + 0x38) = *(uint *)(iVar4 + 0x38) | puVar5[0xb];
        *(float *)(*(int *)(local_1c0[0] + 0x10) + 0x48) = (float)dVar7;
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_1d0);
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(*(int *)(this + 0x90) + 8) + 0x10);
    if ((iVar4 != -1) &&
       (*(short *)(*(int *)(*(int *)(this + 0x90) + 8) + 8) == *(short *)(this + 0xc0))) {
      *(int *)(this + 0xd4) = iVar4;
    }
  }
  piVar2 = *(int **)(*(int *)(this + 0x90) + 8);
  if (piVar2 != (int *)0x0) {
    iVar4 = *piVar2;
    while (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + 0x3c);
      if (GhostSaveBufferEntry::mMemoryPool == (int *)0x0) {
        std::string::string(asStack_188,"");
        std::string::string(asStack_17c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_188,0,asStack_17c);
        std::operator<<(aoStack_b8,"mem err");
        ref2::Debug::~Debug(aDStack_d8);
        std::string::~string(asStack_17c);
        std::string::~string(asStack_188);
      }
      (**(code **)(*GhostSaveBufferEntry::mMemoryPool + 0x10))
                (GhostSaveBufferEntry::mMemoryPool,iVar4);
      iVar4 = iVar6;
    }
    if (SaveListEntry::mMemoryPool == (int *)0x0) {
      std::string::string(asStack_1a0,"");
      std::string::string(asStack_194,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_1a0,0,asStack_194);
      std::operator<<(aoStack_150,"mem err");
      ref2::Debug::~Debug(aDStack_170);
      std::string::~string(asStack_194);
      std::string::~string(asStack_1a0);
    }
    (**(code **)(*SaveListEntry::mMemoryPool + 0x10))(SaveListEntry::mMemoryPool,piVar2);
  }
  local_1c8 = *(undefined4 *)(this + 0x90);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_1cc,this + 0x88,&local_1c8);
  return;
}


