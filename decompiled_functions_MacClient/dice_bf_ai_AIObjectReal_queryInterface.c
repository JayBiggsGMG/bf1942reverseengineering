/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::queryInterface
 * Entry: 008dc440
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::queryInterface(unsigned int) const */

AIObjectReal * __thiscall
dice::bf::ai::AIObjectReal::queryInterface(AIObjectReal *this,uint param_1)

{
  if (((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f71)) &&
     ((undefined *)param_1 != &DAT_0000c37b)) {
    this = (AIObjectReal *)0x0;
  }
  return this;
}


