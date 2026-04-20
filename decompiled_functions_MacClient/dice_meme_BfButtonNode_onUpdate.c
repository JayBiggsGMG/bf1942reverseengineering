/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfButtonNode::onUpdate
 * Entry: 005ec704
 * Naming: semantic
 */


/* dice::meme::BfButtonNode::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfButtonNode::onUpdate(System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  float *pfVar1;
  int in_r6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  }
  pfVar1 = (float *)System::pointerPosition((System *)param_2);
  if ((((*pfVar1 <= *(float *)(in_r6 + 8)) ||
       (*(float *)(param_1 + 0x18) + *(float *)(in_r6 + 8) <= *pfVar1)) ||
      (pfVar1[1] <= *(float *)(in_r6 + 0xc))) ||
     (*(float *)(param_1 + 0x1c) + *(float *)(in_r6 + 0xc) <= pfVar1[1])) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  }
  return 1;
}


