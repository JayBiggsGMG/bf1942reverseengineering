/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::queryInterface
 * Entry: 008dc078
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::queryInterface(unsigned int) const */

AIObjectPrimaryReal * __thiscall
dice::bf::ai::AIObjectPrimaryReal::queryInterface(AIObjectPrimaryReal *this,uint param_1)

{
  if (((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f71)) &&
     ((undefined *)param_1 != &DAT_0000c37b)) {
    this = (AIObjectPrimaryReal *)0x0;
  }
  return this;
}


