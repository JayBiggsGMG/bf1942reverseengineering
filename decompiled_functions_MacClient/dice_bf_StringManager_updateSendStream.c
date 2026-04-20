/*
 * Program: Battlefield 1942
 * Function: dice::bf::StringManager::updateSendStream
 * Entry: 003e32d8
 * Naming: semantic
 */


/* dice::bf::StringManager::updateSendStream() */

ChatFragmentEvent * __thiscall dice::bf::StringManager::updateSendStream(StringManager *this)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  ChatFragmentEvent *pCVar7;
  longlong lVar5;
  double dVar6;
  undefined1 auStack_e0 [4];
  undefined4 local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  if (*(int *)this == 0) {
    _pCVar7 = (ChatFragmentEvent *)0x0;
  }
  else {
    dVar6 = (double)ref2::io::System::getExactTime();
    if (0.5 <= dVar6 - *(double *)(this + 0x68)) {
      *(double *)(this + 0x68) = dVar6;
      iVar1 = *(int *)(this + 8);
      uVar2 = *(uint *)(iVar1 + 0x5c);
      lVar3 = (ulonglong)*(uint *)(iVar1 + 0x50) - (ulonglong)uVar2;
      lVar5 = 0xf;
      if ((int)lVar3 < 0xf) {
        lVar5 = lVar3;
      }
      if (GameEvent::mMemoryPool == (int *)0x0) {
        std::string::string(asStack_d8,"");
        std::string::string(asStack_cc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d8,0,asStack_cc);
        std::operator<<(aoStack_a0,"mem err");
        ref2::Debug::~Debug(aDStack_c0);
        std::string::~string(asStack_cc);
        std::string::~string(asStack_d8);
      }
      _pCVar7 = (ChatFragmentEvent *)
                (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x26);
      if (_pCVar7 != (ChatFragmentEvent *)0x0) {
        ChatFragmentEvent::ChatFragmentEvent
                  (_pCVar7,iVar1 + 8,*(undefined4 *)(iVar1 + 0x5c),lVar5,
                   (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25);
      }
      iVar4 = *(int *)(iVar1 + 0x5c) + (int)lVar5;
      *(int *)(iVar1 + 0x5c) = iVar4;
      if (iVar4 == *(int *)(iVar1 + 0x50)) {
        local_dc = *(undefined4 *)(this + 8);
        std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::erase
                  (auStack_e0,this,&local_dc);
      }
    }
    else {
      _pCVar7 = (ChatFragmentEvent *)0x0;
    }
  }
  return (undefined8)_pCVar7;
}


