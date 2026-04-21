// Original: createMaps
// Cleaned: createMaps
// Address: 0x08475140


/* dice::bf::ai::AIConsole::createMaps(unsigned int) */

void __thiscall dice::bf::ai::AIConsole::createMaps(AIConsole *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_14c [80];
  
  piVar1 = IAIPathfindingSetup::instance;
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    uVar3 = (**(code **)(*IAIPathfindingSetup::instance + 8))(IAIPathfindingSetup::instance);
    if (param_1 < uVar3) {
      uVar4 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1,uVar3,uVar3);
      if ((char)uVar4 != '\0') {
        (**(code **)(*piVar1 + 0x6c))(local_14c,piVar1,param_1,uVar4);
        LOCK();
        piVar1 = (int *)(local_14c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
      }
    }
  }
  return;
}

