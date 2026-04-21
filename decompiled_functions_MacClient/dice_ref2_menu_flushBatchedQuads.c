/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::flushBatchedQuads
 * Entry: 00340050
 * Naming: semantic
 */


/* dice::ref2::menu::flushBatchedQuads() */

void dice::ref2::menu::flushBatchedQuads(void)

{
  QuadDrawer::flush((QuadDrawer *)&quadDrawer);
  return;
}


