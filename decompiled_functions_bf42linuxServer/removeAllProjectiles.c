// Original: removeAllProjectiles
// Cleaned: removeAllProjectiles
// Address: 0x0846AFE0


/* dice::bf::ai::AICollisionHandler::removeAllProjectiles() */

void __thiscall dice::bf::ai::AICollisionHandler::removeAllProjectiles(AICollisionHandler *this)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      operator_delete(*(void **)(*(int *)(this + 8) + iVar3 * 4));
      iVar1 = *(int *)(this + 8);
      pvVar2 = operator_new(0x40);
      *(undefined1 *)((int)pvVar2 + 4) = 0;
      *(undefined4 *)((int)pvVar2 + 8) = 0;
      *(undefined4 *)((int)pvVar2 + 0xc) = 0;
      *(undefined4 *)((int)pvVar2 + 0x10) = 0;
      *(undefined4 *)((int)pvVar2 + 0x14) = 0;
      *(undefined4 *)((int)pvVar2 + 0x18) = 0;
      *(undefined4 *)((int)pvVar2 + 0x1c) = 0;
      *(undefined4 *)((int)pvVar2 + 0x20) = 0;
      *(undefined4 *)((int)pvVar2 + 0x24) = 0;
      *(undefined4 *)((int)pvVar2 + 0x28) = 0;
      *(undefined4 *)((int)pvVar2 + 0x2c) = 0;
      *(undefined4 *)((int)pvVar2 + 0x30) = 0;
      *(undefined4 *)((int)pvVar2 + 0x34) = 0;
      if (pvVar2 == (void *)0x0) {
        uVar6 = extraout_ECX;
        std::string::string(local_11c,"",local_12c);
        paVar5 = local_14c;
        puVar4 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar5);
        ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar4,paVar5,uVar6);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_11c);
      }
      *(void **)(iVar1 + iVar3 * 4) = pvVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 4));
  }
  return;
}

