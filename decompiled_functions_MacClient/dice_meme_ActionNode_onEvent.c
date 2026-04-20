/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionNode::onEvent
 * Entry: 00515e20
 * Naming: semantic
 */


/* dice::meme::ActionNode::onEvent(dice::meme::System&, dice::meme::Rectangle&, dice::meme::Mode&,
   dice::meme::EventData&) */

undefined8
dice::meme::ActionNode::onEvent(System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,param_4);
  }
  return uVar2;
}


