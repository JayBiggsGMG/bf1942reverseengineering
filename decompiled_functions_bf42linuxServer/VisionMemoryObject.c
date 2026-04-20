// Original: VisionMemoryObject
// Cleaned: VisionMemoryObject
// Address: 0x08528AE0


/* dice::bf::ai::BotMain::VisionMemoryObject::VisionMemoryObject() */

void __thiscall
dice::bf::ai::BotMain::VisionMemoryObject::VisionMemoryObject(VisionMemoryObject *this)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar1 = MemoryPool::allocate((MemoryPool *)Bot::SpottedObject::s_pool,0x74);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  if (iVar1 == 0) {
    uVar5 = 0;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(int *)this = iVar1;
  iVar2 = 0;
  *(undefined1 *)(iVar1 + 0x28) = 0;
  do {
    *(undefined4 *)(*(int *)this + 0x34 + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)this + 0x54 + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  return;
}

