// Original: createMultipleObjects
// Cleaned: createMultipleObjects
// Address: 0x08134580


/* dice::bf::GameEventManager::createMultipleObjects(unsigned int, unsigned short, int) */

undefined1 __regparm3
dice::bf::GameEventManager::createMultipleObjects(uint param_1,ushort param_2,int param_3)

{
  undefined1 uVar1;
  StreamableEvent *pSVar2;
  GameEventManager *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined2 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined1 *puVar3;
  allocator *paVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,param_3);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    param_1 = std::string::~string(local_11c);
  }
  pSVar2 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x16,param_1,param_1)
  ;
  *(undefined2 *)(pSVar2 + 0x10) = in_stack_0000000c;
  *(undefined4 *)(pSVar2 + 0xc) = in_stack_00000008;
  *(undefined ***)pSVar2 = &PTR_getType_086c82c8;
  *(undefined4 *)(pSVar2 + 8) = 0;
  *(undefined4 *)(pSVar2 + 0x12) = in_stack_00000010;
  uVar1 = addEventToSendQueue(in_stack_00000004,pSVar2);
  return uVar1;
}

