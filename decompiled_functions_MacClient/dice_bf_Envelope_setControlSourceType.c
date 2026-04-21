/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::setControlSourceType
 * Entry: 003d1638
 * Naming: semantic
 */


/* dice::bf::Envelope::setControlSourceType(dice::bf::CtrlSrcParam::Type, unsigned int) */

void __thiscall
dice::bf::Envelope::setControlSourceType(Envelope *this,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x20) = param_3;
  return;
}


