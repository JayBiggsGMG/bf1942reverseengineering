// Original: transmit
// Cleaned: transmit
// Address: 0x0811FCC0


/* dice::bf::DownloadManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&, unsigned
   int) */

int __thiscall
dice::bf::DownloadManager::transmit
          (DownloadManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
  *plVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar10;
  undefined1 *puVar11;
  allocator *paVar12;
  uint local_17c;
  _DownloadManagerEvent *local_178;
  uint local_174;
  list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
  *local_170;
  int *local_16c;
  int local_15c [4];
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  _List_node *local_3c [4];
  BSPosition local_2c [28];
  
  local_17c = 0;
  uVar4 = ref2::io::BitStream::getByteSize(param_1);
  uVar5 = ref2::io::BitStream::getByteSizeLimit(param_1);
  if (param_3 != 0) {
    uVar10 = uVar5;
    if (uVar4 + param_3 < uVar5) {
      uVar10 = uVar4 + param_3;
    }
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar10);
  }
  ref2::io::BitStream::getPosition(param_1,local_2c);
  ref2::io::BitStream::beginWrite(param_1);
  cVar3 = ref2::io::BitStream::skipBits(param_1,0xd);
  if (cVar3 == '\0') {
    ref2::io::BitStream::cancelWrite(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar5);
    }
    return 0;
  }
  ref2::io::BitStream::endWrite(param_1);
  puVar1 = *(uint **)(this + 0x70);
  if (*(uint **)(this + 0x80) == puVar1) {
    if (((*(int *)(this + 0x2c) - *(int *)(this + 0x30) >> 2) + -0x80 +
         (*(int *)(this + 0x38) - *(int *)(this + 0x28) >> 2) * 0x80 +
         (*(int *)(this + 0x24) - *(int *)(this + 0x1c) >> 2) != 0) &&
       (iVar7 = getNumUnconfirmed(this), iVar7 < *(int *)(this + 0xb8))) {
      plVar6 = operator_new(4);
      uVar9 = std::
              __simple_alloc<std::_List_node<dice::bf::DownloadManager::_DownloadManagerEvent*>,std::__default_alloc_template<true,0>>
              ::allocate(1);
      piVar8 = GameEvent::mMemoryPool;
      *(undefined4 *)plVar6 = uVar9;
      *(undefined4 *)uVar9 = uVar9;
      *(int *)(*(int *)plVar6 + 4) = *(int *)plVar6;
      uVar9 = extraout_ECX;
      if (piVar8 == (int *)0x0) {
        std::string::string((string *)local_4c,"",(allocator *)local_3c);
        paVar12 = (allocator *)local_15c;
        puVar11 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar12);
        ref2::Debug::Debug(local_13c,4,(string *)local_14c,0,local_4c,puVar11,paVar12,piVar8);
        std::operator<<(local_12c,"mem err");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string((string *)local_4c);
        uVar9 = extraout_ECX_00;
        piVar8 = GameEvent::mMemoryPool;
      }
      local_178 = (_DownloadManagerEvent *)(**(code **)(*piVar8 + 0xc))(piVar8,0x9c,uVar9,uVar9);
      *(undefined4 *)(local_178 + 8) = 0;
      *(undefined ***)local_178 = &PTR_getType_086c75e0;
      while ((local_17c < 0xff &&
             (local_178 = (_DownloadManagerEvent *)createAndWriteEvent(this,param_1),
             local_178 != (_DownloadManagerEvent *)0x0))) {
        local_15c[0] = *(int *)plVar6;
        local_16c = (int *)std::
                           list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
                           ::_M_create_node(plVar6,&local_178);
        *local_16c = local_15c[0];
        local_16c[1] = *(int *)(local_15c[0] + 4);
        **(int **)(local_15c[0] + 4) = (int)local_16c;
        *(int **)(local_15c[0] + 4) = local_16c;
        local_17c = local_17c + 1;
      }
      if (local_17c == 0) goto LAB_0811ff5d;
      param_2[0xf] = (PacketStatus)((byte)param_2[0xf] & 0x7f | (char)local_17c << 7);
      bVar2 = (byte)(local_17c >> 1) & 0x7f;
      param_2[0x10] = (PacketStatus)((byte)param_2[0x10] & 0x80 | bVar2);
      uVar10 = *(uint *)(this + 0xac);
      param_2[0x10] = (PacketStatus)(bVar2 | (char)uVar10 << 7);
      param_2[0x11] = (PacketStatus)((byte)param_2[0x11] & 0xf0 | (byte)(uVar10 >> 1) & 0xf);
      iVar7 = *(int *)(this + 0xac);
      local_174 = iVar7 % 0x20;
      puVar1 = *(uint **)(this + 0x58);
      local_170 = plVar6;
      if (puVar1 == (uint *)(*(int *)(this + 0x60) + -8)) {
        std::
        deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
        ::_M_push_back_aux((deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                            *)(this + 0x40),(DownloadSaveQueueEntry *)&local_174);
        iVar7 = *(int *)(this + 0xac);
      }
      else {
        if (puVar1 != (uint *)0x0) {
          *puVar1 = local_174;
          puVar1[1] = (uint)plVar6;
          iVar7 = *(int *)(this + 0xac);
        }
        *(int *)(this + 0x58) = *(int *)(this + 0x58) + 8;
      }
      *(int *)(this + 0xac) = iVar7 + 1;
    }
LAB_0811ff53:
    if (local_17c != 0) {
      ref2::io::BitStream::setWritePosition(param_1,local_2c);
      ref2::io::BitStream::writeUnsigned
                (param_1,((byte)param_2[0x10] & 0x7f) * 2 | (uint)((byte)param_2[0xf] >> 7),8);
      ref2::io::BitStream::writeUnsigned
                (param_1,((byte)param_2[0x11] & 0xf) * 2 | (uint)((byte)param_2[0x10] >> 7),5);
      ref2::io::BitStream::resetWritePosition(param_1);
      *(undefined4 *)
       (this + (((byte)param_2[0x11] & 0xf) * 2 | (uint)((byte)param_2[0x10] >> 7)) * 4 + 0xd0) = 0;
      goto LAB_0811ff78;
    }
  }
  else {
    local_170 = (list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
                 *)puVar1[1];
    local_174 = *puVar1;
    if (*(int *)(this + 0x70) == *(int *)(this + 0x78) + -8) {
      std::
      deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
      ::_M_pop_front_aux((deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                          *)(this + 0x68));
    }
    else {
      *(int *)(this + 0x70) = *(int *)(this + 0x70) + 8;
    }
    plVar6 = operator_new(4);
    iVar7 = std::
            __simple_alloc<std::_List_node<dice::bf::DownloadManager::_DownloadManagerEvent*>,std::__default_alloc_template<true,0>>
            ::allocate(1);
    *(int *)plVar6 = iVar7;
    *(int *)iVar7 = iVar7;
    *(int *)(*(int *)plVar6 + 4) = *(int *)plVar6;
    if ((int *)**(int **)local_170 != *(int **)local_170) {
      do {
        local_3c[0] = (_List_node *)**(int **)local_170;
        local_178 = *(_DownloadManagerEvent **)(local_3c[0] + 8);
        cVar3 = writeEvent(this,param_1,local_178);
        if (cVar3 == '\0') break;
        local_4c[0] = *(int *)plVar6;
        piVar8 = (int *)std::
                        __simple_alloc<std::_List_node<dice::bf::DownloadManager::_DownloadManagerEvent*>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
        if (piVar8 != (int *)0xfffffff8) {
          piVar8[2] = (int)local_178;
        }
        *piVar8 = local_4c[0];
        piVar8[1] = *(int *)(local_4c[0] + 4);
        **(int **)(local_4c[0] + 4) = (int)piVar8;
        *(int **)(local_4c[0] + 4) = piVar8;
        local_3c[0] = (_List_node *)**(undefined4 **)local_170;
        piVar8 = *(int **)(local_3c[0] + 4);
        iVar7 = *(int *)local_3c[0];
        *piVar8 = iVar7;
        *(int **)(iVar7 + 4) = piVar8;
        std::
        __simple_alloc<std::_List_node<dice::bf::DownloadManager::_DownloadManagerEvent*>,std::__default_alloc_template<true,0>>
        ::deallocate(local_3c[0],1);
        local_17c = local_17c + 1;
        local_4c[0] = iVar7;
      } while ((int *)**(int **)local_170 != *(int **)local_170);
    }
    if (local_17c != 0) {
      param_2[0xf] = (PacketStatus)((byte)param_2[0xf] & 0x7f | (char)local_17c << 7);
      bVar2 = (byte)(local_17c >> 1) & 0x7f;
      param_2[0x10] = (PacketStatus)((byte)param_2[0x10] & 0x80 | bVar2);
      param_2[0x10] = (PacketStatus)(bVar2 | (byte)((local_174 & 1) << 7));
      param_2[0x11] = (PacketStatus)((byte)param_2[0x11] & 0xf0 | (byte)(local_174 >> 1) & 0xf);
      puVar1 = *(uint **)(this + 0x58);
      local_170 = plVar6;
      if (puVar1 == (uint *)(*(int *)(this + 0x60) + -8)) {
        std::
        deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
        ::_M_push_back_aux((deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                            *)(this + 0x40),(DownloadSaveQueueEntry *)&local_174);
      }
      else {
        if (puVar1 != (uint *)0x0) {
          puVar1[1] = (uint)plVar6;
          *puVar1 = local_174;
        }
        *(int *)(this + 0x58) = *(int *)(this + 0x58) + 8;
      }
      goto LAB_0811ff53;
    }
  }
LAB_0811ff5d:
  ref2::io::BitStream::setPosition(param_1,local_2c);
  ref2::io::BitStream::setByteSize(param_1,uVar4);
LAB_0811ff78:
  if (param_3 != 0) {
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar5);
  }
  iVar7 = ref2::io::BitStream::getByteSize(param_1);
  return iVar7 - uVar4;
}

