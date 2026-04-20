/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionAction::onEvent
 * Entry: 00508750
 * Naming: semantic
 */


/* dice::meme::CallFunctionAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::CallFunctionAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,param_4);
  }
  return 0;
}


