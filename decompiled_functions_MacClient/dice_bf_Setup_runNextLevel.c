/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::runNextLevel
 * Entry: 005d6e20
 * Naming: semantic
 */


/* dice::bf::Setup::runNextLevel() */

void dice::bf::Setup::runNextLevel(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x290))();
  }
  return;
}


