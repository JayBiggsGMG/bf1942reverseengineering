// Original: createAndWriteEvent
// Cleaned: createAndWriteEvent
// Address: 0x08120630


/* dice::bf::DownloadManager::createAndWriteEvent(dice::ref2::io::BitStream*) */

_DownloadManagerEvent * __thiscall
dice::bf::DownloadManager::createAndWriteEvent(DownloadManager *this,BitStream *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  _DownloadManagerEvent *p_Var3;
  char cVar4;
  _DownloadManagerEvent *this_00;
  int *piVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  _DownloadManagerEvent _Var10;
  undefined4 in_ECX;
  uint *puVar11;
  uint *puVar12;
  undefined4 extraout_ECX;
  uint uVar13;
  uint uVar14;
  Debug *unaff_EBX;
  _DownloadManagerEvent *p_Var15;
  _DownloadManagerEvent *p_Var16;
  int *piVar17;
  undefined1 *puVar18;
  BitStream *pBVar19;
  allocator *paVar20;
  allocator *paVar21;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    piVar17 = GameEvent::mMemoryPool;
    std::string::string(local_11c,"",local_12c);
    paVar21 = (allocator *)local_14c;
    puVar18 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar21);
    unaff_EBX = local_10c;
    ref2::Debug::Debug(unaff_EBX,4,(string *)local_13c,0,local_11c,puVar18,paVar21,piVar17);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
    in_ECX = extraout_ECX;
  }
  this_00 = (_DownloadManagerEvent *)
            (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x9c,in_ECX,in_ECX);
  *(undefined4 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_getType_086c75e0;
  if (this_00 == (_DownloadManagerEvent *)0x0) {
    return (_DownloadManagerEvent *)0x0;
  }
  if (*(int *)(this + 0xbc) == 0) {
    if (*(undefined4 **)(this + 0x2c) == *(undefined4 **)(this + 0x1c)) {
      (*(code *)PTR___DownloadManagerEvent_086c75e8)(this_00);
    }
    else {
      *(undefined4 *)(this + 0xbc) = **(undefined4 **)(this + 0x1c);
      *(undefined4 *)(this + 0xc0) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
      iVar8 = **(int **)(this + 0xbc);
      *(int *)(this_00 + 0x10) = iVar8;
      if (iVar8 == 3) {
        this_00[0x98] = (_DownloadManagerEvent)0x0;
      }
      else {
        iVar8 = *(int *)(this + 0xbc);
        if (*(int *)(iVar8 + 0x84) == 0) {
          paVar21 = local_15c;
          piVar17 = (int *)(iVar8 + 4);
          std::string::string((string *)local_16c,(char *)piVar17,paVar21);
          piVar5 = (int *)(**(code **)(*ref2::io::fileManager + 0xc))
                                    (ref2::io::fileManager,(string *)local_16c,2,0,0,piVar17,paVar21
                                     ,unaff_EBX);
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          paVar20 = (allocator *)*piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((int)paVar20 < 1) {
            piVar17 = local_14c;
            unaff_EBX = (Debug *)paVar20;
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
            paVar21 = paVar20;
          }
          if (piVar5 == (int *)0x0) {
            return (_DownloadManagerEvent *)0x0;
          }
          iVar8 = *(int *)(this + 0xbc);
          uVar6 = (**(code **)(*piVar5 + 0x30))(piVar5,piVar17,paVar21,unaff_EBX);
          *(undefined4 *)(iVar8 + 0x88) = uVar6;
          iVar8 = *(int *)(this + 0xbc);
          pvVar7 = operator_new__(*(uint *)(iVar8 + 0x88));
          *(void **)(iVar8 + 0x84) = pvVar7;
          iVar8 = *piVar5;
          uVar6 = (**(code **)(iVar8 + 0x30))(piVar5);
          (**(code **)(iVar8 + 0xc))(piVar5,*(undefined4 *)(*(int *)(this + 0xbc) + 0x84),uVar6);
          iVar8 = *(int *)(*(int *)(this + 0xbc) + 0x84);
          if (iVar8 == 0) {
            std::string::string((string *)local_16c,"",local_15c);
            paVar21 = (allocator *)local_13c;
            puVar18 = &DAT_08663f96;
            std::string::string((string *)local_14c,"",paVar21);
            ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)local_16c,puVar18,paVar21,iVar8);
            std::operator<<(local_fc,"Failed to allocate memory for buffer");
            ref2::Debug::~Debug(local_10c);
            LOCK();
            piVar17 = (int *)(local_14c[0] + -4);
            iVar8 = *piVar17;
            *piVar17 = *piVar17 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
            }
            LOCK();
            piVar17 = (int *)(local_16c[0] + -4);
            iVar8 = *piVar17;
            *piVar17 = *piVar17 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
            }
          }
          operator_delete(piVar5);
          iVar8 = *(int *)(this + 0xbc);
        }
        puVar12 = (uint *)(iVar8 + 4);
        do {
          puVar11 = puVar12;
          puVar12 = puVar11 + 1;
          uVar13 = *puVar11 + 0xfefefeff & (*puVar11 ^ 0xffffffff);
          uVar14 = uVar13 & 0x80808080;
        } while (uVar14 == 0);
        if ((uVar13 & 0x8080) == 0) {
          uVar14 = uVar14 >> 0x10;
          puVar12 = (uint *)((int)puVar11 + 6);
        }
        _Var10 = (_DownloadManagerEvent)
                 ((((char)puVar12 + -3) - CARRY1((byte)uVar14,(byte)uVar14)) -
                 (char)(uint *)(iVar8 + 4));
        this_00[0x98] = _Var10;
        p_Var16 = this_00 + 0x18;
        p_Var3 = *(_DownloadManagerEvent **)(this + 0xbc);
        for (uVar13 = (uint)((byte)_Var10 >> 2); p_Var15 = p_Var3 + 4, uVar13 != 0;
            uVar13 = uVar13 - 1) {
          *(undefined4 *)p_Var16 = *(undefined4 *)p_Var15;
          p_Var16 = p_Var16 + 4;
          p_Var3 = p_Var15;
        }
        if (((byte)_Var10 & 2) != 0) {
          uVar2 = *(undefined2 *)p_Var15;
          p_Var15 = p_Var3 + 6;
          *(undefined2 *)p_Var16 = uVar2;
          p_Var16 = p_Var16 + 2;
        }
        if (((byte)_Var10 & 1) != 0) {
          *p_Var16 = *p_Var15;
        }
      }
      *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)(*(int *)(this + 0xbc) + 0x88);
      ref2::io::BitStream::beginWrite(param_1);
      cVar4 = _DownloadManagerEvent::serialize(this_00,param_1);
      if (cVar4 != '\0') {
        ref2::io::BitStream::endWrite(param_1);
        goto LAB_081207ee;
      }
      ref2::io::BitStream::cancelWrite(param_1);
      if (this_00 != (_DownloadManagerEvent *)0x0) {
        (**(code **)(*(int *)this_00 + 8))(this_00);
      }
      *(undefined4 *)(this + 0xbc) = 0;
    }
  }
  else {
    *(undefined4 *)(this_00 + 0xc) = 1;
    iVar8 = ref2::io::BitStream::getByteSizeLimit(param_1);
    iVar9 = ref2::io::BitStream::getByteSize(param_1);
    uVar13 = 0x80;
    if ((uint)(iVar8 - iVar9) < 0x80) {
      uVar13 = iVar8 - iVar9;
    }
    this_00[0x98] = SUB41(uVar13,0);
    iVar8 = *(int *)(this + 0xbc);
    iVar9 = *(int *)(this + 0xc0);
    if ((uint)(*(int *)(iVar8 + 0x88) - iVar9) < (uVar13 & 0xff)) {
      this_00[0x98] = (_DownloadManagerEvent)(*(char *)(iVar8 + 0x88) - (char)this[0xc0]);
      iVar8 = *(int *)(this + 0xbc);
      iVar9 = *(int *)(this + 0xc0);
    }
    iVar8 = *(int *)(iVar8 + 0x84);
    uVar13 = (uint)(byte)this_00[0x98];
    memcpy(this_00 + 0x18,(void *)(iVar9 + iVar8),uVar13);
    ref2::io::BitStream::beginWrite(param_1);
    pBVar19 = param_1;
    cVar4 = _DownloadManagerEvent::serialize(this_00,param_1);
    if (cVar4 != '\0') {
      ref2::io::BitStream::endWrite(param_1);
      *(uint *)(this + 0xc0) = *(int *)(this + 0xc0) + (uint)(byte)this_00[0x98];
LAB_081207ee:
      if (*(uint *)(this + 0xc0) < *(uint *)(*(int *)(this + 0xbc) + 0x88)) {
        return this_00;
      }
      *(undefined4 *)(this + 0xc0) = 0;
      pvVar7 = *(void **)(*(int *)(this + 0xbc) + 0x84);
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
        *(undefined4 *)(*(int *)(this + 0xbc) + 0x84) = 0;
      }
      *(undefined4 *)(this + 0xbc) = 0;
      if (*(int *)(this + 0x1c) != *(int *)(this + 0x24) + -4) {
        *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 4;
        return this_00;
      }
      std::
      deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
      ::_M_pop_front_aux((deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                          *)(this + 0x14));
      return this_00;
    }
    ref2::io::BitStream::cancelWrite(param_1);
    (**(code **)(*(int *)this_00 + 8))(this_00,pBVar19,uVar13,iVar8);
  }
  return (_DownloadManagerEvent *)0x0;
}

