/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getNVehicles
 * Entry: 0070c970
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getNVehicles() const */

undefined8 dice::bf::ai::AIConsole::getNVehicles(void)

{
  undefined8 uVar1;
  
  if (IAIPathfinding::instance == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 0x10))();
  }
  return uVar1;
}


