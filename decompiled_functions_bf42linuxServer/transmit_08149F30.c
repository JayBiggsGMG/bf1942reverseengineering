// Original: transmit
// Cleaned: transmit
// Address: 0x08149F30


/* dice::bf::GhostManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&, unsigned
   int) */

int __thiscall
dice::bf::GhostManager::transmit
          (GhostManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  undefined4 uVar1;
  string *psVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 *puVar10;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  uint uVar11;
  string *this_00;
  GhostManager *pGVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  int *piVar15;
  int local_284;
  bool local_27d;
  Debug local_26c [16];
  ostream local_25c [240];
  int *local_16c [4];
  int local_15c [4];
  int local_14c [4];
  allocator local_13c [16];
  string local_12c [16];
  Debug local_11c [4];
  undefined4 local_118;
  undefined2 local_114;
  ostream local_10c [44];
  undefined4 local_e0;
  BSPosition local_2c [28];
  
  uVar4 = ref2::io::BitStream::getByteSize(param_1);
  uVar5 = ref2::io::BitStream::getByteSizeLimit(param_1);
  if (param_3 != 0) {
    uVar11 = uVar5;
    if (uVar4 + param_3 < uVar5) {
      uVar11 = uVar4 + param_3;
    }
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar11);
  }
  ref2::io::BitStream::getPosition(param_1,local_2c);
  ref2::io::BitStream::beginWrite(param_1);
  cVar3 = ref2::io::BitStream::skipBits(param_1,0x29);
  if (cVar3 == '\0') {
    ref2::io::BitStream::cancelWrite(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar5);
    }
    iVar6 = 0;
  }
  else {
    uVar7 = ref2::io::BitStream::endWrite(param_1);
    *(undefined4 *)(this + 0x2c) = 0;
    if (SaveListEntry::mMemoryPool == (GhostManager *)0x0) {
      uVar7 = extraout_ECX;
      std::string::string(local_12c,"",local_13c);
      paVar14 = (allocator *)local_15c;
      puVar13 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar14);
      ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c,puVar13,paVar14,uVar7);
      std::operator<<(local_10c,"mem err");
      ref2::Debug::~Debug(local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      uVar7 = std::string::~string(local_12c);
    }
    pGVar12 = SaveListEntry::mMemoryPool;
    puVar8 = (undefined4 *)
             (**(code **)(*(int *)SaveListEntry::mMemoryPool + 0xc))
                       (SaveListEntry::mMemoryPool,0x14,uVar7,uVar7);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[3] = 0xffffffff;
    *(undefined4 **)(this + 0x4c) = puVar8;
    local_27d = false;
    *(undefined4 *)(this + 0xe8) = 0xffffffff;
    if ((this[0x94] != (GhostManager)0x0) && (*(int *)(this + 0xe0) != -1)) {
      ref2::io::BitStream::resetCompressionVector(param_1);
      pGVar12 = this;
      local_27d = (bool)writeControlObjectState(this,param_1);
      if (local_27d != false) {
        *(undefined2 *)(*(int *)(this + 0x4c) + 8) = *(undefined2 *)(this + 0xd8);
        *(undefined4 *)(*(int *)(this + 0x4c) + 0xc) = *(undefined4 *)(this + 0xe0);
        *(undefined4 *)(*(int *)(this + 0x4c) + 0x10) = *(undefined4 *)(this + 0xe8);
      }
      *(undefined4 *)(this + 0xe4) = *(undefined4 *)(this + 0xe0);
      *(undefined4 *)(this + 0xe0) = 0xffffffff;
    }
    if ((*(int *)(this + 0xb4) - *(int *)(this + 0xb8) >> 3) + -0x40 +
        (*(int *)(this + 0xc0) - *(int *)(this + 0xb0) >> 2) * 0x40 +
        (*(int *)(this + 0xac) - *(int *)(this + 0xa4) >> 3) != 0) {
      local_e0 = 0;
      do {
        if ((*(int *)(this + 0xb4) - *(int *)(this + 0xb8) >> 3) + -0x40 +
            (*(int *)(this + 0xc0) - *(int *)(this + 0xb0) >> 2) * 0x40 +
            (*(int *)(this + 0xac) - *(int *)(this + 0xa4) >> 3) == 0) break;
        uVar7 = (*(undefined4 **)(this + 0xa4))[1];
        uVar1 = **(undefined4 **)(this + 0xa4);
        if (*(int *)(this + 0xa4) == *(int *)(this + 0xac) + -8) {
          std::
          deque<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
          ::_M_pop_front_aux((deque<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                              *)(this + 0x9c));
        }
        else {
          *(int *)(this + 0xa4) = *(int *)(this + 0xa4) + 8;
        }
        pGVar12 = (GhostManager *)0x0;
        local_114 = (undefined2)uVar7;
        local_118 = uVar1;
        cVar3 = sendData(this,param_1,3,local_11c,0);
      } while (cVar3 != '\0');
    }
    for (local_284 = 0x28;
        (piVar15 = *(int **)(this + 0x3c), *(int *)(this + 0x40) - (int)piVar15 >> 2 != 0 &&
        (0 < local_284)); local_284 = local_284 + -1) {
      iVar6 = *piVar15;
      iVar9 = *(int *)(this + 0x40);
      uVar7 = *(undefined4 *)(iVar9 + -4);
      *(int *)(iVar9 + -4) = iVar6;
      std::
      __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,int,dice::bf::GhostObject*,dice::bf::GhostLessComp>
                (piVar15,0,(iVar9 + -4) - (int)piVar15 >> 2,uVar7,(uint)pGVar12 & 0xffff0000);
      *(int *)(this + 0x40) = *(int *)(this + 0x40) + -4;
      pGVar12 = (GhostManager *)0x0;
      cVar3 = sendData(this,param_1,*(undefined4 *)(iVar6 + 4),iVar6,0);
      if (cVar3 == '\0') {
        iVar6 = ref2::io::BitStream::getByteSizeLimit(param_1);
        pGVar12 = (GhostManager *)param_1;
        iVar9 = ref2::io::BitStream::getByteSize(param_1);
        if ((uint)(iVar6 - iVar9) < 3) break;
      }
      else {
        *(char *)(iVar6 + 0x55) = *(char *)(iVar6 + 0x55) + '\x01';
        *(undefined4 *)(iVar6 + 0x4c) = 0;
      }
    }
    if ((local_27d == false) && (*(int *)(this + 0x2c) == 0)) {
      this_00 = (string *)param_1;
      ref2::io::BitStream::setPosition(param_1,local_2c);
      ref2::io::BitStream::setByteSize(param_1,uVar4);
      puVar8 = *(undefined4 **)(this + 0x4c);
      if (puVar8 != (undefined4 *)0x0) {
        if ((string *)*puVar8 != (string *)0x0) {
          puVar10 = puVar8;
          psVar2 = (string *)*puVar8;
          do {
            this_00 = psVar2;
            psVar2 = *(string **)(this_00 + 0x3c);
            if (GhostSaveBufferEntry::mMemoryPool == (int *)0x0) {
              piVar15 = GhostSaveBufferEntry::mMemoryPool;
              std::string::string((string *)local_16c,"",(allocator *)local_15c);
              paVar14 = local_13c;
              puVar13 = &DAT_08663f96;
              std::string::string((string *)local_14c,"",paVar14);
              ref2::Debug::Debug(local_26c,4,local_14c,0,(string *)local_16c,puVar13,paVar14,piVar15
                                );
              std::operator<<(local_25c,"mem err");
              ref2::Debug::~Debug(local_26c);
              std::string::~string((string *)local_14c);
              std::string::~string((string *)local_16c);
              puVar10 = extraout_ECX_01;
            }
            (**(code **)(*GhostSaveBufferEntry::mMemoryPool + 0x10))
                      (GhostSaveBufferEntry::mMemoryPool,this_00,puVar10,puVar10);
            puVar10 = extraout_ECX_00;
          } while (psVar2 != (string *)0x0);
        }
        if (SaveListEntry::mMemoryPool == (GhostManager *)0x0) {
          this_00 = (string *)local_16c;
          pGVar12 = SaveListEntry::mMemoryPool;
          std::string::string(this_00,"",(allocator *)local_15c);
          paVar14 = local_13c;
          puVar13 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar14);
          ref2::Debug::Debug(local_26c,4,(string *)local_14c,0,this_00,puVar13,paVar14,pGVar12);
          std::operator<<(local_25c,"mem err");
          ref2::Debug::~Debug(local_26c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
          std::string::~string(this_00);
        }
        (**(code **)(*(int *)SaveListEntry::mMemoryPool + 0x10))
                  (SaveListEntry::mMemoryPool,puVar8,this_00,this_00);
      }
    }
    else {
      local_15c[0] = *(int *)(this + 0x98);
      local_16c[0] = (int *)std::
                            __simple_alloc<std::_List_node<dice::bf::GhostManager::SaveListEntry*>,std::__default_alloc_template<true,0>>
                            ::allocate(1);
      if (local_16c[0] != (int *)0xfffffff8) {
        local_16c[0][2] = *(int *)(this + 0x4c);
      }
      *local_16c[0] = local_15c[0];
      local_16c[0][1] = *(int *)(local_15c[0] + 4);
      **(int **)(local_15c[0] + 4) = (int)local_16c[0];
      *(int **)(local_15c[0] + 4) = local_16c[0];
      ref2::io::BitStream::setWritePosition(param_1,local_2c);
      ref2::io::BitStream::writeBits(param_1,this + 0x8c,0x20);
      ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x2c),8);
      ref2::io::BitStream::writeBool(param_1,local_27d);
      ref2::io::BitStream::resetWritePosition(param_1);
    }
    uVar11 = *(uint *)(this + 0x2c);
    param_2[0xe] = (PacketStatus)((byte)param_2[0xe] & 1 | (char)uVar11 * '\x02');
    param_2[0xf] = (PacketStatus)((byte)param_2[0xf] & 0xfe | (byte)(uVar11 >> 7) & 1);
    removeOldGhosts(this,false);
    ref2::io::BitStream::resetCompressionVector(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar5);
    }
    iVar6 = ref2::io::BitStream::getByteSize(param_1);
    iVar6 = iVar6 - uVar4;
  }
  return iVar6;
}

