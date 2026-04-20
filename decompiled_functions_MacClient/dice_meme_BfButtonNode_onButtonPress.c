/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfButtonNode::onButtonPress
 * Entry: 005ec7b0
 * Naming: semantic
 */


/* dice::meme::BfButtonNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::BfButtonNode::onButtonPress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (param_5 == 1) {
      pfVar1 = (float *)System::pointerPosition((System *)param_2);
      if ((((*(float *)(param_3 + 8) < *pfVar1) &&
           (*pfVar1 < *(float *)(param_1 + 0x18) + *(float *)(param_3 + 8))) &&
          (*(float *)(param_3 + 0xc) < pfVar1[1])) &&
         (pfVar1[1] < *(float *)(param_1 + 0x1c) + *(float *)(param_3 + 0xc))) {
        local_40 = 1;
        local_3c = 0;
        local_38 = 0.0;
        local_34 = 0.0;
        local_30 = 0.0;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x44))
                  (*(int **)(param_1 + 0x14),param_2,param_3,param_4,&local_40);
      }
    }
    Node::onButtonPress(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return 1;
}


