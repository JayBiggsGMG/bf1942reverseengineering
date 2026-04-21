// Original: dumpState
// Cleaned: dumpState
// Address: 0x0822E4B0


/* dice::ref2::world::EngineNetworkable::dumpState(int) */

void dice::ref2::world::EngineNetworkable::dumpState(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))
                    (*(undefined4 *)(param_1 + 0x3c),IID_IPhysicsNode,IID_IPhysicsNode);
  if (iVar2 == 0) {
    formatString((ref2 *)local_2c,"An engine must hava a physics Engine",extraout_ECX,extraout_ECX);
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
  return;
}

