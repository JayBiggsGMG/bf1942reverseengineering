/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Base::releaseBinTriPool
 * Entry: 002be308
 * Naming: semantic
 */


/* dice::ref2::geom::Base::releaseBinTriPool() */

void dice::ref2::geom::Base::releaseBinTriPool(void)

{
  if (mTriPool != (void *)0x0) {
    operator_delete__(mTriPool);
    mTriPool = (void *)0x0;
  }
  return;
}


