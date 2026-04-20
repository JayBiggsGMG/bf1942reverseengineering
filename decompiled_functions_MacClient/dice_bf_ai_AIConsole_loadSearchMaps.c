/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::loadSearchMaps
 * Entry: 0070d718
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::loadSearchMaps() */

void dice::bf::ai::AIConsole::loadSearchMaps(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 100))();
  }
  return;
}


