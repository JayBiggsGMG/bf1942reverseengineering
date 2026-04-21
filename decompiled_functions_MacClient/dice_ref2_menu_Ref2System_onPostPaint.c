/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::onPostPaint
 * Entry: 0033fe1c
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::onPostPaint() */

void dice::ref2::menu::Ref2System::onPostPaint(void)

{
  flushBatchedQuads();
  rend::States::endIM();
  restoreBatchedQuadStates();
  rend::States::pop();
  return;
}


