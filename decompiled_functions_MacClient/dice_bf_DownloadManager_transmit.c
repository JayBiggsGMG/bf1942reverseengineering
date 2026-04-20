/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::transmit
 * Entry: 003db9ec
 * Naming: semantic
 */


/* dice::bf::DownloadManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&, unsigned
   int) */

longlong __thiscall
dice::bf::DownloadManager::transmit
          (DownloadManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar7;
  longlong lVar4;
  __list_deleter<void_const*,std::allocator<void_const*>> *p_Var5;
  int iVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  _DownloadManagerEvent *local_120;
  undefined1 auStack_11c [4];
  int local_118;
  undefined1 auStack_114 [4];
  __list_deleter<void_const*,std::allocator<void_const*>> *local_110;
  undefined1 auStack_10c [4];
  __list_deleter<void_const*,std::allocator<void_const*>> *local_108 [2];
  int local_100;
  __list_deleter<void_const*,std::allocator<void_const*>> *local_fc;
  BSPosition aBStack_f8 [16];
  string asStack_e8 [12];
  string asStack_dc [12];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  uVar10 = 0;
  lVar2 = ref2::io::BitStream::getByteSize(param_1);
  uVar3 = ref2::io::BitStream::getByteSizeLimit(param_1);
  uVar8 = (uint)uVar3;
  if (param_3 != 0) {
    uVar9 = uVar8;
    if ((lVar2 + (int)param_3 & 0xffffffffU) < (uVar3 & 0xffffffff)) {
      uVar9 = (uint)(lVar2 + (int)param_3);
    }
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar9);
  }
  ref2::io::BitStream::getPosition(param_1,aBStack_f8);
  ref2::io::BitStream::beginWrite(param_1);
  cVar7 = ref2::io::BitStream::skipBits(param_1,0xd);
  if (cVar7 == '\0') {
    ref2::io::BitStream::cancelWrite(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar8);
    }
    lVar4 = 0;
  }
  else {
    ref2::io::BitStream::endWrite(param_1);
    if (*(int *)(this + 0x74) == 0) {
      if (*(int *)(this + 0x38) != 0) {
        iVar6 = getNumUnconfirmed(this);
        if (iVar6 < *(int *)(this + 0xa0)) {
          p_Var5 = operator_new(0xc);
          if (p_Var5 != (__list_deleter<void_const*,std::allocator<void_const*>> *)0x0) {
            std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(p_Var5);
          }
          if (GameEvent::mMemoryPool == (int *)0x0) {
            std::string::string(asStack_e8,"");
            std::string::string(asStack_dc,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_e8,0,asStack_dc);
            std::operator<<(aoStack_b0,"mem err");
            ref2::Debug::~Debug(aDStack_d0);
            std::string::~string(asStack_dc);
            std::string::~string(asStack_e8);
          }
          local_120 = (_DownloadManagerEvent *)
                      (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x9c);
          if (local_120 != (_DownloadManagerEvent *)0x0) {
            *(undefined4 *)(local_120 + 8) = 0;
            *(undefined ***)local_120 = &PTR_getType_0096ec90;
          }
          for (; uVar10 < 0xff; uVar10 = uVar10 + 1) {
            local_120 = (_DownloadManagerEvent *)createAndWriteEvent(this,param_1);
            if (local_120 == (_DownloadManagerEvent *)0x0) break;
            local_108[0] = p_Var5 + 4;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                      (auStack_10c,p_Var5,local_108,&local_120);
          }
          if (uVar10 != 0) {
            param_2[0x13] = SUB41(uVar10,0);
            uVar9 = *(uint *)(this + 0x94);
            param_2[0x12] =
                 (PacketStatus)
                 (((byte)(((ulonglong)uVar9 & 0x1f) * 0x8000000 - (ulonglong)(uVar9 >> 0x1f) >> 0x18
                         ) >> 3) - (char)((int)uVar9 >> 0x1f) & 0x1f | (byte)param_2[0x12] & 0xe0);
            local_100 = *(int *)(this + 0x94) >> 0x1f;
            local_100 = (local_100 * 0x20 |
                        (uint)(*(int *)(this + 0x94) * 0x8000000 + local_100) >> 0x1b) - local_100;
            local_fc = p_Var5;
            std::
            __deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
            ::push_back((__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
                         *)(this + 0x48),(DownloadSaveQueueEntry *)&local_100);
            *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
          }
        }
      }
    }
    else {
      uVar9 = *(uint *)(this + 0x70) >> 6;
      piVar1 = (int *)(*(int *)(*(int *)(this + 0x6c) +
                               ((*(uint *)(this + 0x68) + uVar9) -
                               (int)(((ulonglong)*(uint *)(this + 0x68) + (ulonglong)uVar9 &
                                     0xffffffff) / (ulonglong)*(uint *)(this + 0x60)) *
                               *(uint *)(this + 0x60)) * 4) + (*(uint *)(this + 0x70) & 0x3f) * 8);
      local_100 = *piVar1;
      local_fc = (__list_deleter<void_const*,std::allocator<void_const*>> *)piVar1[1];
      std::
      __deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
      ::pop_front((__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
                   *)(this + 0x60));
      p_Var5 = operator_new(0xc);
      if (p_Var5 != (__list_deleter<void_const*,std::allocator<void_const*>> *)0x0) {
        std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(p_Var5);
      }
      while( true ) {
        if (*(int *)local_fc == 0) break;
        local_120 = *(_DownloadManagerEvent **)(*(int *)(local_fc + 8) + 8);
        cVar7 = writeEvent(this,param_1,local_120);
        if (cVar7 == '\0') break;
        local_110 = p_Var5 + 4;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_114,p_Var5,&local_110,&local_120);
        local_118 = *(int *)(local_fc + 8);
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_11c,local_fc,&local_118);
        uVar10 = uVar10 + 1;
      }
      if (uVar10 != 0) {
        param_2[0x13] = SUB41(uVar10,0);
        param_2[0x12] = (PacketStatus)((byte)local_100 & 0x1f | (byte)param_2[0x12] & 0xe0);
        local_fc = p_Var5;
        std::
        __deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
        ::push_back((__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
                     *)(this + 0x48),(DownloadSaveQueueEntry *)&local_100);
      }
    }
    if (uVar10 == 0) {
      ref2::io::BitStream::setPosition(param_1,aBStack_f8);
      ref2::io::BitStream::setByteSize(param_1,(uint)lVar2);
    }
    else {
      ref2::io::BitStream::setWritePosition(param_1,aBStack_f8);
      ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)param_2[0x13]);
      ref2::io::BitStream::writeUnsigned((uint)param_1,(byte)param_2[0x12] & 0x1f);
      ref2::io::BitStream::resetWritePosition(param_1);
      *(undefined4 *)(this + ((byte)param_2[0x12] & 0x1f) * 4 + 0xb8) = 0;
    }
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar8);
    }
    lVar4 = ref2::io::BitStream::getByteSize(param_1);
    lVar4 = lVar4 - lVar2;
  }
  return lVar4;
}


