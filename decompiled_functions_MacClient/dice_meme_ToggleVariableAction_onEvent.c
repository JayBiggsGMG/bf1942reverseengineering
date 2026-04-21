/*
 * Program: Battlefield 1942
 * Function: dice::meme::ToggleVariableAction::onEvent
 * Entry: 0050b1ec
 * Naming: semantic
 */


/* dice::meme::ToggleVariableAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::ToggleVariableAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  double dVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3,param_4);
    if (dVar2 == 0.0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x4c))
                (0x3ff0000000000000,*(int **)(param_1 + 4),param_2);
    }
    else {
      (**(code **)(**(int **)(param_1 + 4) + 0x4c))(0,*(int **)(param_1 + 4),param_2);
    }
  }
  return 0;
}


