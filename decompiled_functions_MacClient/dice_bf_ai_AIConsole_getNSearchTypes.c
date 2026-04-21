/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getNSearchTypes
 * Entry: 0070c8d0
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getNSearchTypes() const */

undefined8 dice::bf::ai::AIConsole::getNSearchTypes(void)

{
  undefined8 uVar1;
  
  if (IAIPathfinding::instance == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*IAIPathfinding::instance + 0xc))();
  }
  return uVar1;
}


