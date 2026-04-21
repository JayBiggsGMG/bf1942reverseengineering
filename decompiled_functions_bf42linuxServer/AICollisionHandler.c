// Original: AICollisionHandler
// Cleaned: AICollisionHandler
// Address: 0x0846AAC0


/* dice::bf::ai::AICollisionHandler::AICollisionHandler() */

void __thiscall dice::bf::ai::AICollisionHandler::AICollisionHandler(AICollisionHandler *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  IAICollisionHandler::IAICollisionHandler((IAICollisionHandler *)this);
  *(undefined ***)this = &PTR__AICollisionHandler_086fc8c8;
  iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  *(int *)(this + 4) = iVar3;
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar7 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar5,paVar6,uVar7);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  iVar3 = 0;
  *(void **)(this + 8) = pvVar4;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar2 = *(int *)(this + 8);
      pvVar4 = operator_new(0x40);
      *(undefined1 *)((int)pvVar4 + 4) = 0;
      *(undefined4 *)((int)pvVar4 + 8) = 0;
      *(undefined4 *)((int)pvVar4 + 0xc) = 0;
      *(undefined4 *)((int)pvVar4 + 0x10) = 0;
      *(undefined4 *)((int)pvVar4 + 0x14) = 0;
      *(undefined4 *)((int)pvVar4 + 0x18) = 0;
      *(undefined4 *)((int)pvVar4 + 0x1c) = 0;
      *(undefined4 *)((int)pvVar4 + 0x20) = 0;
      *(undefined4 *)((int)pvVar4 + 0x24) = 0;
      *(undefined4 *)((int)pvVar4 + 0x28) = 0;
      *(undefined4 *)((int)pvVar4 + 0x2c) = 0;
      *(undefined4 *)((int)pvVar4 + 0x30) = 0;
      *(undefined4 *)((int)pvVar4 + 0x34) = 0;
      if (pvVar4 == (void *)0x0) {
        uVar7 = extraout_ECX;
        std::string::string(local_15c,"",local_14c);
        paVar6 = local_12c;
        puVar5 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar6);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar5,paVar6,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_15c);
      }
      *(void **)(iVar2 + iVar3 * 4) = pvVar4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 4));
  }
  return;
}

