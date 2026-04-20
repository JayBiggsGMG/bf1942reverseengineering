/*
 * Program: Battlefield 1942
 * Function: dice::bf::exitCallback
 * Entry: 005e2e8c
 * Naming: semantic
 */


/* dice::bf::exitCallback() */

void dice::bf::exitCallback(void)

{
  *(undefined1 *)(setup + 0xd9) = 1;
  return;
}


