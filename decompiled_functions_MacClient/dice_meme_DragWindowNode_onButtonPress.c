/*
 * Program: Battlefield 1942
 * Function: dice::meme::DragWindowNode::onButtonPress
 * Entry: 00521614
 * Naming: semantic
 */


/* dice::meme::DragWindowNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

bool dice::meme::DragWindowNode::onButtonPress
               (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6
               )

{
  undefined4 *puVar1;
  
  if (param_5 == 1) {
    puVar1 = (undefined4 *)System::pointerPosition((System *)param_2);
    *(undefined4 *)(param_1 + 0x24) = *puVar1;
    *(undefined4 *)(param_1 + 0x28) = puVar1[1];
    param_1[0x2c] = (System)0x1;
  }
  return param_5 == 1;
}


