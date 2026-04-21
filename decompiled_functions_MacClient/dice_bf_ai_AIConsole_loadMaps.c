/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::loadMaps
 * Entry: 0070d6d0
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::loadMaps() */

void dice::bf::ai::AIConsole::loadMaps(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x60))();
  }
  return;
}


