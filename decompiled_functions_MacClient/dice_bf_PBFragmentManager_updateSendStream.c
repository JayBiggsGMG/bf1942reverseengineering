/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentManager::updateSendStream
 * Entry: 00419074
 * Naming: semantic
 */


/* dice::bf::PBFragmentManager::updateSendStream() */

PBFragmentEvent * __thiscall dice::bf::PBFragmentManager::updateSendStream(PBFragmentManager *this)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  PBFragmentEvent *pPVar7;
  longlong lVar5;
  double dVar6;
  undefined1 auStack_e0 [4];
  undefined4 local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  if (*(int *)this == 0) {
    _pPVar7 = (PBFragmentEvent *)0x0;
  }
  else {
    dVar6 = (double)ref2::io::System::getExactTime();
    if (0.1 <= dVar6 - *(double *)(this + 0x20)) {
      *(double *)(this + 0x20) = dVar6;
      iVar1 = *(int *)(this + 8);
      uVar2 = *(uint *)(iVar1 + 0x14);
      lVar3 = (ulonglong)*(uint *)(iVar1 + 0x10) - (ulonglong)uVar2;
      lVar5 = 0x80;
      if ((int)lVar3 < 0x80) {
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
      _pPVar7 = (PBFragmentEvent *)
                (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x95);
      if (_pPVar7 != (PBFragmentEvent *)0x0) {
        PBFragmentEvent::PBFragmentEvent
                  (_pPVar7,(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x14),lVar5,
                   (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25);
      }
      iVar4 = *(int *)(iVar1 + 0x14) + (int)lVar5;
      *(int *)(iVar1 + 0x14) = iVar4;
      if (iVar4 == *(int *)(iVar1 + 0x10)) {
        operator_delete__(*(void **)(iVar1 + 8));
        local_dc = *(undefined4 *)(this + 8);
        std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::erase
                  (auStack_e0,this,&local_dc);
      }
    }
    else {
      _pPVar7 = (PBFragmentEvent *)0x0;
    }
  }
  return (undefined8)_pPVar7;
}


