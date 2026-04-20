/*
 * Program: Battlefield 1942
 * Function: dice::meme::DragWindowNode::onButtonRelease
 * Entry: 00521674
 * Naming: semantic
 */


/* dice::meme::DragWindowNode::onButtonRelease(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int) */

undefined8
dice::meme::DragWindowNode::onButtonRelease
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5)

{
  if (param_5 != 1) {
    return 0;
  }
  param_1[0x2c] = (System)0x0;
  return 1;
}


