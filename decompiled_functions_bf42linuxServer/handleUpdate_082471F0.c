// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x082471F0


/* dice::ref2::world::FloatingBundle::handleUpdate(float, unsigned int) */

void dice::ref2::world::FloatingBundle::handleUpdate(float param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  RotationalBundleTemplate *pRVar5;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  iVar2 = *(int *)((int)param_1 + 0x60);
  pRVar5 = *(RotationalBundleTemplate **)((int)param_1 + 0x4c);
  if (iVar2 == 0) {
    std::string::string((string *)local_10c,"",local_11c);
    paVar4 = local_13c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar4);
    Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar3,paVar4,pRVar5);
    std::operator<<(local_ec,"No physicsNodeComp!");
    Debug::~Debug(local_fc);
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
  else {
    if ((*(int *)((int)param_1 + 0x50) != 0) && (0.0 < *(float *)(pRVar5 + 0x160))) {
      RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_1,pRVar5,1,(float)param_2);
      *(uint *)((int)param_1 + 0x144) = *(uint *)((int)param_1 + 0x108) ^ 0x80000000;
    }
    *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)((int)param_1 + 0x144);
  }
  return;
}

