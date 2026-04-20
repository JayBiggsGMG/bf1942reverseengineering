/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setAxisRadioColor
 * Entry: 008c4d4c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setAxisRadioColor(dice::ref2::Vec3) */

void dice::bf::BfMenu::setAxisRadioColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  ref2::Vec3::operator=((Vec3 *)(param_1 + 0xc),(Vec3 *)&stack0x0000001c);
  return;
}


