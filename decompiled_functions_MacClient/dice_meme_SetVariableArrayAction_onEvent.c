/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableArrayAction::onEvent
 * Entry: 0050bf00
 * Naming: semantic
 */


/* dice::meme::SetVariableArrayAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::SetVariableArrayAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  double dVar3;
  
  if (((*(int *)(param_1 + 4) != 0) && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0)) &&
     (*(int *)(param_1 + 0xc) != 0)) {
    uVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3,param_4);
    dVar3 = (double)(**(code **)(**(int **)(param_1 + 0xc) + 0x50))
                              (*(int **)(param_1 + 0xc),param_2);
    (**(code **)(**(int **)(param_1 + 4) + 0x60))(uVar2,*(int **)(param_1 + 4),param_2,(int)dVar3);
  }
  return 0;
}


