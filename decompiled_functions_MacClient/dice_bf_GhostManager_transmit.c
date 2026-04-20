/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::transmit
 * Entry: 003e0f64
 * Naming: semantic
 */


/* dice::bf::GhostManager::transmit(dice::ref2::io::BitStream*, dice::bf::PacketStatus&, unsigned
   int) */

longlong __thiscall
dice::bf::GhostManager::transmit
          (GhostManager *this,BitStream *param_1,PacketStatus *param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  char cVar12;
  longlong lVar8;
  undefined4 *puVar9;
  char cVar13;
  int iVar10;
  int iVar11;
  uint uVar14;
  uint uVar15;
  int iVar16;
  double dVar17;
  undefined1 auStack_450 [4];
  GhostManager *local_44c;
  undefined4 local_448;
  undefined2 local_444;
  BSPosition aBStack_440 [16];
  string asStack_430 [12];
  string asStack_424 [12];
  string asStack_418 [12];
  string asStack_40c [12];
  string asStack_400 [12];
  string asStack_3f4 [12];
  string asStack_3e8 [12];
  string asStack_3dc [12];
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  undefined2 local_3b8 [2];
  undefined4 local_3b4;
  undefined2 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  Debug aDStack_360 [32];
  ostream aoStack_340 [120];
  Debug aDStack_2c8 [32];
  ostream aoStack_2a8 [120];
  Debug aDStack_230 [32];
  ostream aoStack_210 [120];
  Debug aDStack_198 [32];
  ostream aoStack_178 [120];
  Debug aDStack_100 [32];
  ostream aoStack_e0 [224];
  
  lVar8 = (longlong)(int)param_2;
  lVar6 = ref2::io::BitStream::getByteSize(param_1);
  uVar7 = ref2::io::BitStream::getByteSizeLimit(param_1);
  uVar14 = (uint)uVar7;
  if (param_3 != 0) {
    uVar15 = uVar14;
    if ((lVar6 + (int)param_3 & 0xffffffffU) < (uVar7 & 0xffffffff)) {
      uVar15 = (uint)(lVar6 + (int)param_3);
    }
    ref2::io::BitStream::setByteSizeLimit(param_1,uVar15);
  }
  ref2::io::BitStream::getPosition(param_1,aBStack_440);
  ref2::io::BitStream::beginWrite(param_1);
  cVar12 = ref2::io::BitStream::skipBits(param_1,0x29);
  if (cVar12 == '\0') {
    ref2::io::BitStream::cancelWrite(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar14);
    }
    lVar8 = 0;
  }
  else {
    ref2::io::BitStream::endWrite(param_1);
    *(undefined4 *)(this + 0x2c) = 0;
    if (SaveListEntry::mMemoryPool == (int *)0x0) {
      std::string::string(asStack_430,"");
      std::string::string(asStack_424,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_360,4,asStack_430,0,asStack_424);
      std::operator<<(aoStack_340,"mem err");
      ref2::Debug::~Debug(aDStack_360);
      std::string::~string(asStack_424);
      std::string::~string(asStack_430);
    }
    puVar9 = (undefined4 *)
             (**(code **)(*SaveListEntry::mMemoryPool + 0xc))(SaveListEntry::mMemoryPool,0x14);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[3] = 0xffffffff;
    }
    *(undefined4 **)(this + 0x4c) = puVar9;
    cVar12 = '\0';
    *(undefined4 *)(this + 0xd0) = 0xffffffff;
    if (this[0x84] != (GhostManager)0x0) {
      if (*(int *)(this + 200) != -1) {
        ref2::io::BitStream::resetCompressionVector(param_1);
        cVar12 = writeControlObjectState(this,param_1);
        if (cVar12 != '\0') {
          *(undefined2 *)(*(int *)(this + 0x4c) + 8) = *(undefined2 *)(this + 0xc0);
          *(undefined4 *)(*(int *)(this + 0x4c) + 0xc) = *(undefined4 *)(this + 200);
          *(undefined4 *)(*(int *)(this + 0x4c) + 0x10) = *(undefined4 *)(this + 0xd0);
        }
        *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 200);
        *(undefined4 *)(this + 200) = 0xffffffff;
      }
    }
    if (*(int *)(this + 0xa8) != 0) {
      local_37c = 0;
      do {
        if (*(int *)(this + 0xa8) == 0) break;
        uVar4 = *(uint *)(this + 0xa4) >> 6;
        uVar15 = *(uint *)(this + 0x94);
        iVar16 = *(int *)(*(int *)(this + 0xa0) +
                         ((*(uint *)(this + 0x9c) + uVar4) -
                         (int)(((ulonglong)*(uint *)(this + 0x9c) + (ulonglong)uVar4 & 0xffffffff) /
                              (ulonglong)uVar15) * uVar15) * 4);
        iVar10 = (*(uint *)(this + 0xa4) & 0x3f) * 8;
        local_448 = *(undefined4 *)(iVar16 + iVar10);
        local_444 = *(undefined2 *)(iVar16 + iVar10 + 4);
        std::
        __deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
        ::pop_front((__deque_deleter<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>,(__bool8)0>
                     *)(this + 0x94));
        local_3b4 = local_448;
        local_3b0 = local_444;
        ref2::io::BitStream::beginWrite(param_1);
        cVar13 = writeData(this,param_1,3,local_3b8,0);
        if (cVar13 == '\0') {
          ref2::io::BitStream::cancelWrite(param_1);
          bVar5 = false;
        }
        else {
          ref2::io::BitStream::endWrite(param_1);
          if (GhostSaveBufferEntry::mMemoryPool == (int *)0x0) {
            std::string::string(asStack_400,"");
            std::string::string(asStack_3f4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_230,4,asStack_400,0,asStack_3f4);
            std::operator<<(aoStack_210,"mem err");
            ref2::Debug::~Debug(aDStack_230);
            std::string::~string(asStack_3f4);
            std::string::~string(asStack_400);
          }
          puVar9 = (undefined4 *)
                   (**(code **)(*GhostSaveBufferEntry::mMemoryPool + 0xc))
                             (GhostSaveBufferEntry::mMemoryPool,0x40);
          if (puVar9 != (undefined4 *)0x0) {
            puVar9[0xe] = 0;
            puVar9[0xf] = 0;
          }
          *puVar9 = 3;
          *(undefined2 *)(puVar9 + 1) = local_3b8[0];
          *(undefined2 *)((int)puVar9 + 6) = local_3b0;
          puVar9[0xe] = local_37c;
          puVar9[2] = local_3ac;
          puVar9[3] = local_3a8;
          puVar9[4] = local_3a4;
          puVar9[5] = local_3a0;
          puVar9[6] = local_39c;
          puVar9[7] = local_398;
          puVar9[8] = local_394;
          puVar9[9] = local_390;
          puVar9[10] = local_38c;
          puVar9[0xb] = local_388;
          puVar9[0xc] = local_384;
          puVar9[0xd] = local_380;
          piVar3 = *(int **)(this + 0x4c);
          if (*piVar3 == 0) {
            *piVar3 = (int)puVar9;
            piVar3[1] = (int)puVar9;
          }
          else {
            *(undefined4 **)(piVar3[1] + 0x3c) = puVar9;
            piVar3[1] = (int)puVar9;
          }
          local_3ac = 0;
          bVar5 = true;
          local_3a8 = 0;
          local_3a4 = 0;
          local_3a0 = 0;
          local_39c = 0;
          local_398 = 0;
          local_394 = 0;
          local_390 = 0;
          local_38c = 0;
          local_388 = 0;
          local_384 = 0;
          local_380 = 0;
          *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
        }
      } while (bVar5);
    }
    dVar17 = 0.0;
    for (iVar16 = 0x28; (*(int *)(this + 0x40) != 0 && (0 < iVar16)); iVar16 = iVar16 + -1) {
      puVar1 = (undefined2 *)**(undefined4 **)(this + 0x3c);
      std::
      priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
      ::pop((priority_queue<dice::bf::GhostObject*,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>,dice::bf::GhostLessComp>
             *)(this + 0x3c));
      uVar2 = *(undefined4 *)(puVar1 + 2);
      ref2::io::BitStream::beginWrite(param_1);
      cVar13 = writeData(this,param_1,uVar2,puVar1,0);
      if (cVar13 == '\0') {
        ref2::io::BitStream::cancelWrite(param_1);
        bVar5 = false;
      }
      else {
        ref2::io::BitStream::endWrite(param_1);
        if (GhostSaveBufferEntry::mMemoryPool == (int *)0x0) {
          std::string::string(asStack_3e8,"");
          std::string::string(asStack_3dc,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_198,4,asStack_3e8,0,asStack_3dc);
          std::operator<<(aoStack_178,"mem err");
          ref2::Debug::~Debug(aDStack_198);
          std::string::~string(asStack_3dc);
          std::string::~string(asStack_3e8);
        }
        puVar9 = (undefined4 *)
                 (**(code **)(*GhostSaveBufferEntry::mMemoryPool + 0xc))
                           (GhostSaveBufferEntry::mMemoryPool,0x40);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[0xe] = 0;
          puVar9[0xf] = 0;
        }
        *puVar9 = uVar2;
        *(undefined2 *)(puVar9 + 1) = *puVar1;
        *(undefined2 *)((int)puVar9 + 6) = puVar1[4];
        puVar9[0xe] = *(undefined4 *)(puVar1 + 0x1e);
        puVar9[2] = *(undefined4 *)(puVar1 + 6);
        puVar9[3] = *(undefined4 *)(puVar1 + 8);
        puVar9[4] = *(undefined4 *)(puVar1 + 10);
        puVar9[5] = *(undefined4 *)(puVar1 + 0xc);
        puVar9[6] = *(undefined4 *)(puVar1 + 0xe);
        puVar9[7] = *(undefined4 *)(puVar1 + 0x10);
        puVar9[8] = *(undefined4 *)(puVar1 + 0x12);
        puVar9[9] = *(undefined4 *)(puVar1 + 0x14);
        puVar9[10] = *(undefined4 *)(puVar1 + 0x16);
        puVar9[0xb] = *(undefined4 *)(puVar1 + 0x18);
        puVar9[0xc] = *(undefined4 *)(puVar1 + 0x1a);
        puVar9[0xd] = *(undefined4 *)(puVar1 + 0x1c);
        piVar3 = *(int **)(this + 0x4c);
        if (*piVar3 == 0) {
          *piVar3 = (int)puVar9;
          piVar3[1] = (int)puVar9;
        }
        else {
          *(undefined4 **)(piVar3[1] + 0x3c) = puVar9;
          piVar3[1] = (int)puVar9;
        }
        *(undefined4 *)(puVar1 + 6) = 0;
        bVar5 = true;
        *(undefined4 *)(puVar1 + 8) = 0;
        *(undefined4 *)(puVar1 + 10) = 0;
        *(undefined4 *)(puVar1 + 0xc) = 0;
        *(undefined4 *)(puVar1 + 0xe) = 0;
        *(undefined4 *)(puVar1 + 0x10) = 0;
        *(undefined4 *)(puVar1 + 0x12) = 0;
        *(undefined4 *)(puVar1 + 0x14) = 0;
        *(undefined4 *)(puVar1 + 0x16) = 0;
        *(undefined4 *)(puVar1 + 0x18) = 0;
        *(undefined4 *)(puVar1 + 0x1a) = 0;
        *(undefined4 *)(puVar1 + 0x1c) = 0;
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
      }
      if (bVar5) {
        *(float *)(puVar1 + 0x26) = (float)dVar17;
        *(char *)((int)puVar1 + 0x55) = *(char *)((int)puVar1 + 0x55) + '\x01';
      }
      else {
        iVar10 = ref2::io::BitStream::getByteSizeLimit(param_1);
        iVar11 = ref2::io::BitStream::getByteSize(param_1);
        if ((uint)(iVar10 - iVar11) < 3) break;
      }
    }
    iVar16 = (int)lVar8;
    if ((cVar12 == '\0') && (*(int *)(this + 0x2c) == 0)) {
      ref2::io::BitStream::setPosition(param_1,aBStack_440);
      ref2::io::BitStream::setByteSize(param_1,(uint)lVar6);
      iVar16 = (int)lVar8;
      piVar3 = *(int **)(this + 0x4c);
      if (piVar3 != (int *)0x0) {
        iVar10 = *piVar3;
        while (iVar16 = (int)lVar8, iVar10 != 0) {
          iVar16 = *(int *)(iVar10 + 0x3c);
          if (GhostSaveBufferEntry::mMemoryPool == (int *)0x0) {
            std::string::string(asStack_3d0,"");
            std::string::string(asStack_3c4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_100,4,asStack_3d0,0,asStack_3c4);
            std::operator<<(aoStack_e0,"mem err");
            ref2::Debug::~Debug(aDStack_100);
            std::string::~string(asStack_3c4);
            std::string::~string(asStack_3d0);
          }
          (**(code **)(*GhostSaveBufferEntry::mMemoryPool + 0x10))
                    (GhostSaveBufferEntry::mMemoryPool,iVar10);
          iVar10 = iVar16;
        }
        if (SaveListEntry::mMemoryPool == (int *)0x0) {
          std::string::string(asStack_418,"");
          std::string::string(asStack_40c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2c8,4,asStack_418,0,asStack_40c);
          std::operator<<(aoStack_2a8,"mem err");
          ref2::Debug::~Debug(aDStack_2c8);
          std::string::~string(asStack_40c);
          std::string::~string(asStack_418);
        }
        (**(code **)(*SaveListEntry::mMemoryPool + 0x10))(SaveListEntry::mMemoryPool,piVar3);
      }
    }
    else {
      local_44c = this + 0x8c;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_450,this + 0x88,&local_44c,this + 0x4c);
      ref2::io::BitStream::setWritePosition(param_1,aBStack_440);
      *(uint *)(this + 0x7c) =
           (uint)(byte)this[0x7f] << 0x18 | (uint)(byte)this[0x7e] << 0x10 |
           (uint)(byte)this[0x7d] << 8 | (uint)(byte)this[0x7c];
      ref2::io::BitStream::writeBits(param_1,this + 0x7c,0x20,1);
      *(uint *)(this + 0x7c) =
           (uint)(byte)this[0x7f] << 0x18 | (uint)(byte)this[0x7e] << 0x10 |
           (uint)(byte)this[0x7d] << 8 | (uint)(byte)this[0x7c];
      ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x2c));
      ref2::io::BitStream::writeBool(param_1,cVar12);
      ref2::io::BitStream::resetWritePosition(param_1);
    }
    *(ushort *)(iVar16 + 0xc) =
         ((ushort)*(undefined4 *)(this + 0x2c) & 0xff) << 1 | *(ushort *)(iVar16 + 0xc) & 0xfe01;
    removeOldGhosts(this,0);
    ref2::io::BitStream::resetCompressionVector(param_1);
    if (param_3 != 0) {
      ref2::io::BitStream::setByteSizeLimit(param_1,uVar14);
    }
    lVar8 = ref2::io::BitStream::getByteSize(param_1);
    lVar8 = lVar8 - lVar6;
  }
  return lVar8;
}


