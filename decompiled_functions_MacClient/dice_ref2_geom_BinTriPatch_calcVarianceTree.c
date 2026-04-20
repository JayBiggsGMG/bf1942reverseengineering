/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BinTriPatch::calcVarianceTree
 * Entry: 002be594
 * Naming: semantic
 */


/* dice::ref2::geom::BinTriPatch::calcVarianceTree(int) */

void dice::ref2::geom::BinTriPatch::calcVarianceTree(int param_1)

{
  short sVar1;
  int in_stack_ffffffb8;
  
  sVar1 = (short)Base::mPatchSize + -1;
  calcVariance((short)param_1,0,0,0,sVar1,sVar1,0,(uchar *)0x1,in_stack_ffffffb8);
  sVar1 = (short)Base::mPatchSize + -1;
  calcVariance((short)param_1,sVar1,sVar1,sVar1,0,0,(int)sVar1,(uchar *)0x1,in_stack_ffffffb8);
  return;
}


