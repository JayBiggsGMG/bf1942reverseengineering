/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopNode::onUpdate
 * Entry: 0051f82c
 * Naming: semantic
 */


/* dice::meme::TabstopNode::onUpdate(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   float) */

undefined8
dice::meme::TabstopNode::onUpdate(System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int in_r6;
  
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(in_r6 + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(in_r6 + 0x10);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(in_r6 + 0x18);
  return 1;
}


