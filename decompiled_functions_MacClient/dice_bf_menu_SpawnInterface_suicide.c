/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::suicide
 * Entry: 0045d5b0
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::suicide() */

undefined8 dice::bf::menu::SpawnInterface::suicide(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,0xffffffffffffffff);
  }
  BfMenu::playMenuOk(bfMenu);
  return 1;
}


