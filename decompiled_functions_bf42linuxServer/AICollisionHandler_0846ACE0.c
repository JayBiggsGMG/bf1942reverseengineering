// Original: AICollisionHandler
// Cleaned: AICollisionHandler
// Address: 0x0846ACE0


/* dice::bf::ai::AICollisionHandler::AICollisionHandler() */

void __thiscall dice::bf::ai::AICollisionHandler::AICollisionHandler(AICollisionHandler *this)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  IAICollisionHandler::IAICollisionHandler((IAICollisionHandler *)this);
  *(undefined ***)this = &PTR__AICollisionHandler_086fc8c8;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  *(int *)(this + 4) = iVar2;
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar6 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar4,paVar5,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(void **)(this + 8) = pvVar3;
  iVar2 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar1 = *(int *)(this + 8);
      pvVar3 = operator_new(0x40);
      *(undefined1 *)((int)pvVar3 + 4) = 0;
      *(undefined4 *)((int)pvVar3 + 8) = 0;
      *(undefined4 *)((int)pvVar3 + 0xc) = 0;
      *(undefined4 *)((int)pvVar3 + 0x10) = 0;
      *(undefined4 *)((int)pvVar3 + 0x14) = 0;
      *(undefined4 *)((int)pvVar3 + 0x18) = 0;
      *(undefined4 *)((int)pvVar3 + 0x1c) = 0;
      *(undefined4 *)((int)pvVar3 + 0x20) = 0;
      *(undefined4 *)((int)pvVar3 + 0x24) = 0;
      *(undefined4 *)((int)pvVar3 + 0x28) = 0;
      *(undefined4 *)((int)pvVar3 + 0x2c) = 0;
      *(undefined4 *)((int)pvVar3 + 0x30) = 0;
      *(undefined4 *)((int)pvVar3 + 0x34) = 0;
      if (pvVar3 == (void *)0x0) {
        uVar6 = extraout_ECX;
        std::string::string(local_15c,"",local_14c);
        paVar5 = local_12c;
        puVar4 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar5);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar4,paVar5,uVar6);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_15c);
      }
      *(void **)(iVar1 + iVar2 * 4) = pvVar3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 4));
  }
  return;
}

