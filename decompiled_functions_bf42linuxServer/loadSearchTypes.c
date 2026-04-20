// Original: loadSearchTypes
// Cleaned: loadSearchTypes
// Address: 0x084753A0


/* dice::bf::ai::AIConsole::loadSearchTypes() */

void dice::bf::ai::AIConsole::loadSearchTypes(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x68))(IAIPathfindingSetup::instance);
  }
  return;
}

