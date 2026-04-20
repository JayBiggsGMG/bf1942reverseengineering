/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::queryInterface
 * Entry: 008dc69c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::queryInterface(unsigned int) const */

AIObjectShared * __thiscall
dice::bf::ai::AIObjectShared::queryInterface(AIObjectShared *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f71)) {
    this = (AIObjectShared *)0x0;
  }
  return this;
}


