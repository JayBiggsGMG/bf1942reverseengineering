/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::exitWhenError
 * Entry: 0053e3d8
 * Naming: semantic
 */


/* dice::bf::BfMenu::exitWhenError() */

undefined8 dice::bf::BfMenu::exitWhenError(void)

{
  *(undefined1 *)(setup + 0xd9) = 1;
  return 1;
}


