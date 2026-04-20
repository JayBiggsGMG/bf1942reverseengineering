/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setNAStarResources
 * Entry: 0070c838
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setNAStarResources(unsigned int) */

void dice::bf::ai::AIConsole::setNAStarResources(uint param_1)

{
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0x14))();
  }
  return;
}


