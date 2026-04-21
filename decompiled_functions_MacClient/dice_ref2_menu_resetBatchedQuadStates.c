/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::resetBatchedQuadStates
 * Entry: 00340080
 * Naming: semantic
 */


/* dice::ref2::menu::resetBatchedQuadStates() */

void dice::ref2::menu::resetBatchedQuadStates(void)

{
  QuadDrawer::resetStates((QuadDrawer *)&quadDrawer);
  return;
}


