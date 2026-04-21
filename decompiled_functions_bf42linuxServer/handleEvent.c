// Original: handleEvent
// Cleaned: handleEvent
// Address: 0x085DD050


/* dice::bf::ai::AIObjectMobile::PortalEventCallback::handleEvent(dice::ref2::world::PortalEvent*)
    */

void __thiscall
dice::bf::ai::AIObjectMobile::PortalEventCallback::handleEvent
          (PortalEventCallback *this,PortalEvent *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  iVar2 = ref2::world::PortalEvent::getType(param_1);
  if (iVar2 == 0) {
    iVar2 = *(int *)(this + 4);
    uVar3 = ref2::world::PortalEvent::getPortalId(param_1);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  else {
    uVar4 = ref2::world::PortalEvent::getType(param_1);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 1) {
      *(undefined4 *)(*(int *)(this + 4) + 0x18) = 0xffffffff;
    }
    else {
      std::string::string((string *)local_10c,"",local_11c);
      paVar6 = local_13c;
      puVar5 = &DAT_08663f96;
      std::string::string((string *)local_12c,"",paVar6);
      ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar5,paVar6,uVar3);
      std::operator<<(local_ec,"Unwanted event sent to callback");
      ref2::Debug::~Debug(local_fc);
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_10c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
      }
    }
  }
  return;
}

