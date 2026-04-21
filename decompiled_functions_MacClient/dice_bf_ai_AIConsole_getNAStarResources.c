/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getNAStarResources
 * Entry: 0070c920
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getNAStarResources() const */

undefined8 dice::bf::ai::AIConsole::getNAStarResources(void)

{
  undefined8 uVar1;
  
  if (IAIPathfinding::instance == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 0x18))();
  }
  return uVar1;
}


