/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::onPostHide
 * Entry: 0051d0f8
 * Naming: semantic
 */


/* dice::meme::PathNode::onPostHide(dice::meme::System&, dice::meme::Rectangle&, dice::meme::Mode&)
    */

undefined8 dice::meme::PathNode::onPostHide(System *param_1,Rectangle *param_2,Mode *param_3)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
  *(float *)(param_1 + 0x24) = 1.0;
  *(float *)(param_1 + 0x28) = 0.0;
  *(float *)(param_1 + 0x2c) = 0.0;
  *(float *)(param_1 + 0x30) = 1.0;
  *(float *)(param_1 + 0x34) = 0.0;
  *(float *)(param_1 + 0x38) = 0.0;
  return 0;
}


