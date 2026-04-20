// Original: execRemoteCommand
// Cleaned: execRemoteCommand
// Address: 0x08133B20


/* dice::bf::GameEventManager::execRemoteCommand(std::string const&, std::string const&) */

undefined1 __thiscall
dice::bf::GameEventManager::execRemoteCommand
          (GameEventManager *this,string *param_1,string *param_2)

{
  undefined1 uVar1;
  StreamableEvent *pSVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = *(int *)param_2;
  if (*(uint *)(iVar3 + -0xc) < 0x40) {
    if (GameEvent::mMemoryPool == (int *)0x0) {
      std::string::string(local_11c,"",local_12c);
      std::string::string((string *)local_13c,"",local_14c);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
      std::operator<<(local_fc,"mem err");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      iVar3 = std::string::~string(local_11c);
    }
    pSVar2 = (StreamableEvent *)
             (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x54,iVar3,iVar3);
    *(undefined4 *)(pSVar2 + 8) = 0;
    *(undefined ***)pSVar2 = &PTR_getType_086c8208;
    iVar3 = *(int *)param_1;
    iVar5 = 8;
    if (*(int *)(iVar3 + -0xc) < 8) {
      iVar5 = *(int *)(iVar3 + -0xc);
    }
    iVar4 = 0;
    if (0 < iVar5) {
      while( true ) {
        pSVar2[iVar4 + 0xc] = *(StreamableEvent *)(iVar4 + iVar3);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) break;
        iVar3 = *(int *)param_1;
      }
    }
    pSVar2[iVar4 + 0xc] = (StreamableEvent)0x0;
    iVar3 = *(int *)param_2;
    iVar5 = 0x3f;
    if (*(int *)(iVar3 + -0xc) < 0x3f) {
      iVar5 = *(int *)(iVar3 + -0xc);
    }
    iVar4 = 0;
    if (0 < iVar5) {
      while( true ) {
        pSVar2[iVar4 + 0x14] = *(StreamableEvent *)(iVar4 + iVar3);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) break;
        iVar3 = *(int *)param_2;
      }
    }
    pSVar2[iVar4 + 0x14] = (StreamableEvent)0x0;
    uVar1 = addEventToSendQueue(this,pSVar2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

