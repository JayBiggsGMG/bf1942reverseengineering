// Original: loadMaps
// Cleaned: loadMaps
// Address: 0x08475340


/* dice::bf::ai::AIConsole::loadMaps() */

void dice::bf::ai::AIConsole::loadMaps(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x60))(IAIPathfindingSetup::instance);
  }
  return;
}

