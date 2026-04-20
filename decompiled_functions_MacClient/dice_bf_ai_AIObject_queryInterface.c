/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::queryInterface
 * Entry: 008db98c
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::queryInterface(unsigned int) const */

AIObject * __thiscall dice::bf::ai::AIObject::queryInterface(AIObject *this,uint param_1)

{
  if (((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f71)) &&
     ((undefined *)param_1 != &DAT_0000c37b)) {
    this = (AIObject *)0x0;
  }
  return this;
}


