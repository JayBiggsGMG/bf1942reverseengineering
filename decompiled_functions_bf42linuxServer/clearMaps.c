// Original: clearMaps
// Cleaned: clearMaps
// Address: 0x08474870


/* dice::bf::ai::AIConsole::clearMaps() */

void dice::bf::ai::AIConsole::clearMaps(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x24))(IAIPathfindingSetup::instance);
  }
  return;
}

