/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::onButtonReleaseOutside
 * Entry: 006046ac
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::onButtonReleaseOutside(dice::meme::System&,
   dice::meme::Rectangle&, dice::meme::Mode&, int, int) */

undefined8
dice::meme::BfFixedSliderNode::onButtonReleaseOutside
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5)

{
  int iVar1;
  
  if ((param_5 == 1) && (iVar1 = System::focusLockCount((System *)param_2), 0 < iVar1)) {
    System::decreaseLockCount((System *)param_2);
    alignValue((BfFixedSliderNode *)param_1,(System *)param_2,(Coordinate2 *)(param_3 + 0x10));
  }
  return 0;
}


