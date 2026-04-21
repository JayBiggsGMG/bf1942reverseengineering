/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableAction::onEvent
 * Entry: 0050ad90
 * Naming: semantic
 */


/* dice::meme::SetVariableAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::SetVariableAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 4) != 0) && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3,param_4);
    (**(code **)(**(int **)(param_1 + 4) + 0x4c))(*(int **)(param_1 + 4),param_2);
  }
  return 0;
}


