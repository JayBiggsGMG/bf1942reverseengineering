/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setNormalChatColor
 * Entry: 008c4e14
 * Naming: semantic
 */


/* dice::bf::BfMenu::setNormalChatColor(dice::ref2::Vec3) */

void dice::bf::BfMenu::setNormalChatColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  ref2::Vec3::operator=((Vec3 *)(param_1 + 0x3c),(Vec3 *)&stack0x0000001c);
  return;
}


