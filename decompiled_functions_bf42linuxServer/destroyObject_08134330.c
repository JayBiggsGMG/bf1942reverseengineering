// Original: destroyObject
// Cleaned: destroyObject
// Address: 0x08134330


/* dice::bf::GameEventManager::destroyObject(unsigned short) */

undefined1 __thiscall
dice::bf::GameEventManager::destroyObject(GameEventManager *this,ushort param_1)

{
  undefined1 uVar1;
  StreamableEvent *pSVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  allocator *paVar4;
  int *piVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (GameEvent::mMemoryPool == (int *)0x0) {
    piVar5 = GameEvent::mMemoryPool;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,piVar5);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
    in_ECX = extraout_ECX;
  }
  pSVar2 = (StreamableEvent *)
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0xe,in_ECX,in_ECX);
  *(ushort *)(pSVar2 + 0xc) = param_1;
  *(undefined4 *)(pSVar2 + 8) = 0;
  *(undefined ***)pSVar2 = &PTR_getType_086c7e08;
  uVar1 = addEventToSendQueue(this,pSVar2);
  return uVar1;
}

