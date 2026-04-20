/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::clearMaps
 * Entry: 0070c794
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::clearMaps() */

void dice::bf::ai::AIConsole::clearMaps(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x24))();
  }
  return;
}


