// Original: createObject
// Cleaned: createObject
// Address: 0x08134420


/* dice::bf::GameEventManager::createObject(unsigned int, unsigned short, bool, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&) */

undefined1 __thiscall
dice::bf::GameEventManager::createObject
          (GameEventManager *this,uint param_1,ushort param_2,bool param_3,Vec3 *param_4,
          Vec3 *param_5)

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
           (**(code **)(*GameEvent::mMemoryPool + 0xc))(GameEvent::mMemoryPool,0x2b,in_ECX,in_ECX);
  *(undefined ***)pSVar2 = &PTR_getType_086c8308;
  *(undefined4 *)(pSVar2 + 0x13) = 0;
  *(undefined4 *)(pSVar2 + 8) = 0;
  *(undefined4 *)(pSVar2 + 0x17) = 0;
  *(undefined4 *)(pSVar2 + 0x1b) = 0;
  *(undefined4 *)(pSVar2 + 0x1f) = 0;
  *(undefined4 *)(pSVar2 + 0x23) = 0;
  *(undefined4 *)(pSVar2 + 0x27) = 0;
  *(ushort *)(pSVar2 + 0x10) = param_2;
  pSVar2[0x12] = (StreamableEvent)param_3;
  *(undefined4 *)(pSVar2 + 0x13) = *(undefined4 *)param_4;
  *(undefined4 *)(pSVar2 + 0x17) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(pSVar2 + 0x1b) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(pSVar2 + 0x1f) = *(undefined4 *)param_5;
  *(undefined4 *)(pSVar2 + 0x23) = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(pSVar2 + 0x27) = *(undefined4 *)(param_5 + 8);
  *(uint *)(pSVar2 + 0xc) = param_1;
  uVar1 = addEventToSendQueue(this,pSVar2);
  return uVar1;
}

