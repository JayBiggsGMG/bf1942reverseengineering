/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Base::resetBinTriPool
 * Entry: 002be260
 * Naming: semantic
 */


/* dice::ref2::geom::Base::resetBinTriPool() */

void dice::ref2::geom::Base::resetBinTriPool(void)

{
  mFreeBinTriCnt = mBinTriPoolSize;
  mError = 0;
  return;
}


