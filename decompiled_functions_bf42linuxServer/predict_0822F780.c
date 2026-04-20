// Original: predict
// Cleaned: predict
// Address: 0x0822F780


/* dice::ref2::world::EngineNetworkable::predict(float) */

void dice::ref2::world::EngineNetworkable::predict(float param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  iVar5 = *(int *)((int)param_1 + 0x28);
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    iVar4 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x28))
                      (*(undefined4 *)((int)param_1 + 0x3c),IID_IPhysicsNode,IID_IPhysicsNode);
    if (iVar4 == 0) {
      formatString((ref2 *)local_2c,"An engine must hava a physics Engine",extraout_ECX,extraout_ECX
                  );
      std::string::string((string *)local_12c,"",local_13c);
      std::string::string((string *)local_14c,"",local_15c);
      Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c);
      std::operator<<(local_10c,(string *)local_2c);
      Debug::~Debug(local_11c);
      LOCK();
      piVar1 = (int *)(local_14c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    iVar5 = iVar5 * 0x28;
    *(undefined1 *)(*(int *)((int)param_1 + 0x50) + 0x142) =
         *(undefined1 *)(*(int *)((int)param_1 + 0x54) + 4 + iVar5);
    *(undefined1 *)(*(int *)((int)param_1 + 0x50) + 0x143) =
         *(undefined1 *)(*(int *)((int)param_1 + 0x54) + 5 + iVar5);
    *(undefined1 *)(iVar4 + 0xb4) = *(undefined1 *)(*(int *)((int)param_1 + 0x54) + 6 + iVar5);
    *(undefined4 *)(iVar4 + 0xbc) = *(undefined4 *)(*(int *)((int)param_1 + 0x54) + 8 + iVar5);
    iVar2 = *(int *)((int)param_1 + 0x50);
    uVar3 = *(undefined4 *)(*(int *)((int)param_1 + 0x54) + 0x18 + iVar5);
    *(undefined4 *)(iVar2 + 0x104) = *(undefined4 *)(*(int *)((int)param_1 + 0x54) + 0x1c + iVar5);
    *(undefined4 *)(iVar2 + 0x108) = 0;
    *(undefined4 *)(iVar2 + 0x10c) = uVar3;
    iVar2 = *(int *)((int)param_1 + 0x50);
    uVar3 = *(undefined4 *)(*(int *)((int)param_1 + 0x54) + 0x14 + iVar5);
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    *(undefined4 *)(iVar2 + 0x118) = uVar3;
    *(undefined4 *)(iVar4 + 0xa0) = *(undefined4 *)(*(int *)((int)param_1 + 0x54) + 0x20 + iVar5);
    *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(*(int *)((int)param_1 + 0x54) + 0x24 + iVar5);
  }
  return;
}

