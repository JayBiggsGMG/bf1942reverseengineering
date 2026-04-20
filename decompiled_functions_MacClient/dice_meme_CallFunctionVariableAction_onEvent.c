/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionVariableAction::onEvent
 * Entry: 00508924
 * Naming: semantic
 */


/* dice::meme::CallFunctionVariableAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::CallFunctionVariableAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3,param_4);
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      if (cVar2 == '\0') {
        (**(code **)(*piVar1 + 0x4c))(0,piVar1,param_2);
      }
      else {
        (**(code **)(*piVar1 + 0x4c))(0x3ff0000000000000,piVar1,param_2);
      }
    }
  }
  return 0;
}


