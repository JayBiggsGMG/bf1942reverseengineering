/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullActionNode::onEvent
 * Entry: 00516618
 * Naming: semantic
 */


/* dice::meme::CullActionNode::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::CullActionNode::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  uint *in_r7;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else if (((uint)(byte)param_1[0xc] == (*in_r7 & 0xff)) &&
          (*(int *)(param_1 + 0x10) == (int)(float)in_r7[2])) {
    uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,param_4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


