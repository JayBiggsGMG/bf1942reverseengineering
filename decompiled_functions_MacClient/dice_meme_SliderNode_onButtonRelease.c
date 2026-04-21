/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::onButtonRelease
 * Entry: 0051e374
 * Naming: semantic
 */


/* dice::meme::SliderNode::onButtonRelease(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int) */

undefined8
dice::meme::SliderNode::onButtonRelease
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5)

{
  if (param_5 == 1) {
    System::decreaseLockCount((System *)param_2);
    alignValue((SliderNode *)param_1,(System *)param_2,(Coordinate2 *)(param_3 + 0x10));
  }
  return 0;
}


