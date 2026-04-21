/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::createAndWriteEvent
 * Entry: 003dc18c
 * Naming: semantic
 */


/* dice::bf::DownloadManager::createAndWriteEvent(dice::ref2::io::BitStream*) */

_DownloadManagerEvent * __thiscall
dice::bf::DownloadManager::createAndWriteEvent(DownloadManager *this,BitStream *param_1)

{
  uint uVar1;
  uint uVar2;
  _DownloadManagerEvent *this_00;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined8 uVar3;
  size_t sVar7;
  char cVar10;
  int iVar8;
  int iVar9;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [16];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_16c,"");
    std::string::string(asStack_160,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_16c,0,asStack_160);
    std::operator<<(aoStack_98,"mem err");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_160);
    std::string::~string(asStack_16c);
  }
  this_00 = (_DownloadManagerEvent *)
            (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x9c);
  if (this_00 == (_DownloadManagerEvent *)0x0) {
    return (_DownloadManagerEvent *)0x0;
  }
  *(undefined4 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_getType_0096ec90;
  if (*(int *)(this + 0xa4) == 0) {
    if (*(int *)(this + 0x38) == 0) {
      (**(code **)(*(int *)this_00 + 8))(this_00);
      return (_DownloadManagerEvent *)0x0;
    }
    uVar1 = *(uint *)(this + 0x34) >> 7;
    *(undefined4 *)(this + 0xa4) =
         *(undefined4 *)
          (*(int *)(*(int *)(this + 0x30) +
                   ((*(uint *)(this + 0x2c) + uVar1) -
                   (int)(((ulonglong)*(uint *)(this + 0x2c) + (ulonglong)uVar1 & 0xffffffff) /
                        (ulonglong)*(uint *)(this + 0x24)) * *(uint *)(this + 0x24)) * 4) +
          (*(uint *)(this + 0x34) & 0x7f) * 4);
    *(undefined4 *)(this + 0xa8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    iVar8 = **(int **)(this + 0xa4);
    *(int *)(this_00 + 0x10) = iVar8;
    if (iVar8 == 3) {
      this_00[0x98] = (_DownloadManagerEvent)0x0;
    }
    else {
      if (*(int *)(*(int *)(this + 0xa4) + 0x84) == 0) {
        std::string::string(asStack_184,(char *)(*(int *)(this + 0xa4) + 4));
        piVar4 = (int *)(**(code **)(*ref2::io::fileManager + 0xc))
                                  (ref2::io::fileManager,asStack_184,2,0,0);
        std::string::~string(asStack_184);
        if (piVar4 == (int *)0x0) {
          return (_DownloadManagerEvent *)0x0;
        }
        uVar5 = (**(code **)(*piVar4 + 0x30))(piVar4);
        *(undefined4 *)(*(int *)(this + 0xa4) + 0x88) = uVar5;
        pvVar6 = operator_new__(*(ulong *)(*(int *)(this + 0xa4) + 0x88));
        *(void **)(*(int *)(this + 0xa4) + 0x84) = pvVar6;
        uVar3 = (**(code **)(*piVar4 + 0x30))(piVar4);
        (**(code **)(*piVar4 + 0xc))(piVar4,*(undefined4 *)(*(int *)(this + 0xa4) + 0x84),uVar3);
        if (*(int *)(*(int *)(this + 0xa4) + 0x84) == 0) {
          std::string::string(asStack_178,"");
          std::string::string(asStack_190,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_178,0,asStack_190);
          std::operator<<(aoStack_130,"Failed to allocate memory for buffer");
          ref2::Debug::~Debug(aDStack_150);
          std::string::~string(asStack_190);
          std::string::~string(asStack_178);
        }
        operator_delete(piVar4);
      }
      sVar7 = _strlen((char *)(*(int *)(this + 0xa4) + 4));
      this_00[0x98] = SUB41(sVar7,0);
      _memcpy(this_00 + 0x18,(void *)(*(int *)(this + 0xa4) + 4),sVar7 & 0xff);
    }
    *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)(*(int *)(this + 0xa4) + 0x88);
    ref2::io::BitStream::beginWrite(param_1);
    cVar10 = _DownloadManagerEvent::serialize(this_00,param_1);
    if (cVar10 == '\0') {
      ref2::io::BitStream::cancelWrite(param_1);
      if (this_00 != (_DownloadManagerEvent *)0x0) {
        (**(code **)(*(int *)this_00 + 8))(this_00);
      }
      *(undefined4 *)(this + 0xa4) = 0;
      return (_DownloadManagerEvent *)0x0;
    }
    ref2::io::BitStream::endWrite(param_1);
  }
  else {
    *(undefined4 *)(this_00 + 0xc) = 1;
    iVar8 = ref2::io::BitStream::getByteSizeLimit(param_1);
    iVar9 = ref2::io::BitStream::getByteSize(param_1);
    uVar1 = 0x80;
    if ((uint)(iVar8 - iVar9) < 0x80) {
      uVar1 = iVar8 - iVar9;
    }
    this_00[0x98] = SUB41(uVar1,0);
    uVar2 = *(int *)(*(int *)(this + 0xa4) + 0x88) - *(int *)(this + 0xa8);
    if (uVar2 < (uVar1 & 0xff)) {
      this_00[0x98] = SUB41(uVar2,0);
    }
    _memcpy(this_00 + 0x18,(void *)(*(int *)(*(int *)(this + 0xa4) + 0x84) + *(int *)(this + 0xa8)),
            (uint)(byte)this_00[0x98]);
    ref2::io::BitStream::beginWrite(param_1);
    cVar10 = _DownloadManagerEvent::serialize(this_00,param_1);
    if (cVar10 == '\0') {
      ref2::io::BitStream::cancelWrite(param_1);
      if (this_00 != (_DownloadManagerEvent *)0x0) {
        (**(code **)(*(int *)this_00 + 8))(this_00);
      }
      return (_DownloadManagerEvent *)0x0;
    }
    ref2::io::BitStream::endWrite(param_1);
    *(uint *)(this + 0xa8) = *(int *)(this + 0xa8) + (uint)(byte)this_00[0x98];
  }
  if (*(uint *)(*(int *)(this + 0xa4) + 0x88) <= *(uint *)(this + 0xa8)) {
    *(undefined4 *)(this + 0xa8) = 0;
    if (*(void **)(*(int *)(this + 0xa4) + 0x84) != (void *)0x0) {
      operator_delete__(*(void **)(*(int *)(this + 0xa4) + 0x84));
      *(undefined4 *)(*(int *)(this + 0xa4) + 0x84) = 0;
    }
    *(undefined4 *)(this + 0xa4) = 0;
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
               (this + 0x14));
  }
  return this_00;
}


