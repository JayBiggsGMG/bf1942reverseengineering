/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Base::initBinTriPool
 * Entry: 002be298
 * Naming: semantic
 */


/* dice::ref2::geom::Base::initBinTriPool(int) */

bool dice::ref2::geom::Base::initBinTriPool(int param_1)

{
  int iVar1;
  
  mTriPool = ___cxa_vec_new(param_1,0x20,0,0,0);
  iVar1 = param_1;
  if (mTriPool == 0) {
    iVar1 = mBinTriPoolSize;
  }
  mBinTriPoolSize = iVar1;
  return mTriPool != 0;
}


