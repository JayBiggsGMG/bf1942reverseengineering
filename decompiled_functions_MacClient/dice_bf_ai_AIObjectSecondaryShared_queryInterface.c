/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::queryInterface
 * Entry: 008dc5e0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::queryInterface(unsigned int) const */

AIObjectSecondaryShared * __thiscall
dice::bf::ai::AIObjectSecondaryShared::queryInterface(AIObjectSecondaryShared *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f71)) {
    this = (AIObjectSecondaryShared *)0x0;
  }
  return this;
}


