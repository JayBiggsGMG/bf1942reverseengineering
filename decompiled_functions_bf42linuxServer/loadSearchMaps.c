// Original: loadSearchMaps
// Cleaned: loadSearchMaps
// Address: 0x08475370


/* dice::bf::ai::AIConsole::loadSearchMaps() */

void dice::bf::ai::AIConsole::loadSearchMaps(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 100))(IAIPathfindingSetup::instance);
  }
  return;
}

