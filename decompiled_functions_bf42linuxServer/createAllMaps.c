// Original: createAllMaps
// Cleaned: createAllMaps
// Address: 0x084751C0


/* dice::bf::ai::AIConsole::createAllMaps() */

void __thiscall dice::bf::ai::AIConsole::createAllMaps(AIConsole *this)

{
  int *piVar1;
  int iVar2;
  int local_14c [81];
  
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x78))(local_14c,IAIPathfindingSetup::instance);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
  }
  return;
}

