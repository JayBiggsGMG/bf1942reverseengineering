// Original: destroyPlayer
// Cleaned: destroyPlayer
// Address: 0x08133A20


/* dice::bf::GameEventManager::destroyPlayer(unsigned char) */

bool __regparm3 dice::bf::GameEventManager::destroyPlayer(uchar param_1)

{
  undefined3 in_register_00000001;
  StreamableEvent *pSVar1;
  undefined4 uVar2;
  GameEventManager *in_stack_00000004;
  StreamableEvent in_stack_00000008;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar2 = CONCAT31(in_register_00000001,param_1);
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar2 = std::string::~string(local_11c);
  }
  pSVar1 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0xd,uVar2,uVar2);
  *(undefined4 *)(pSVar1 + 8) = 0;
  *(undefined ***)pSVar1 = &PTR_getType_086c7dc8;
  if (pSVar1 != (StreamableEvent *)0x0) {
    pSVar1[0xc] = in_stack_00000008;
    addEventToSendQueue(in_stack_00000004,pSVar1);
  }
  return pSVar1 != (StreamableEvent *)0x0;
}

