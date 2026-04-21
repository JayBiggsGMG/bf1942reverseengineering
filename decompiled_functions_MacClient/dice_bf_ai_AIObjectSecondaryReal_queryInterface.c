/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::queryInterface
 * Entry: 008dc50c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::queryInterface(unsigned int) const */

AIObjectSecondaryReal * __thiscall
dice::bf::ai::AIObjectSecondaryReal::queryInterface(AIObjectSecondaryReal *this,uint param_1)

{
  if (((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f71)) &&
     ((undefined *)param_1 != &DAT_0000c37b)) {
    this = (AIObjectSecondaryReal *)0x0;
  }
  return this;
}


