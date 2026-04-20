/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::loadSearchTypes
 * Entry: 0070d760
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::loadSearchTypes() */

void dice::bf::ai::AIConsole::loadSearchTypes(void)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x68))();
  }
  return;
}


