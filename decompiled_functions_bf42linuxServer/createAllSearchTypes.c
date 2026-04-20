// Original: createAllSearchTypes
// Cleaned: createAllSearchTypes
// Address: 0x08475280


/* dice::bf::ai::AIConsole::createAllSearchTypes() */

void dice::bf::ai::AIConsole::createAllSearchTypes(void)

{
  int *piVar1;
  int iVar2;
  int local_14c [81];
  
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x80))(local_14c,IAIPathfindingSetup::instance);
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

