// Original: validateMaps
// Cleaned: validateMaps
// Address: 0x084752E0


/* dice::bf::ai::AIConsole::validateMaps() const */

void __thiscall dice::bf::ai::AIConsole::validateMaps(AIConsole *this)

{
  int *piVar1;
  int iVar2;
  int local_14c [81];
  
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x84))(local_14c,IAIPathfindingSetup::instance);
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

