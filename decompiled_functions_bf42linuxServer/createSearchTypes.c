// Original: createSearchTypes
// Cleaned: createSearchTypes
// Address: 0x084750C0


/* dice::bf::ai::AIConsole::createSearchTypes(unsigned int) */

void __thiscall dice::bf::ai::AIConsole::createSearchTypes(AIConsole *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int local_14c [80];
  
  piVar1 = IAIPathfindingSetup::instance;
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    uVar4 = (**(code **)(*IAIPathfindingSetup::instance + 8))(IAIPathfindingSetup::instance);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (param_1 < (uint)uVar4) {
      uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1,uVar3,uVar3);
      if ((char)uVar3 != '\0') {
        (**(code **)(*piVar1 + 0x74))(local_14c,piVar1,param_1,uVar3);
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

