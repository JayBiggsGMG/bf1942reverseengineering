/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::queryInterface
 * Entry: 008dc22c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::queryInterface(unsigned int) const */

AIObjectPrimaryShared * __thiscall
dice::bf::ai::AIObjectPrimaryShared::queryInterface(AIObjectPrimaryShared *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f71)) {
    this = (AIObjectPrimaryShared *)0x0;
  }
  return this;
}


