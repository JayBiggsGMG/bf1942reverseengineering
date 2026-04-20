/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getNSearchMaps
 * Entry: 0070c880
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getNSearchMaps() const */

undefined8 dice::bf::ai::AIConsole::getNSearchMaps(void)

{
  undefined8 uVar1;
  
  if (IAIPathfinding::instance == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 8))();
  }
  return uVar1;
}


