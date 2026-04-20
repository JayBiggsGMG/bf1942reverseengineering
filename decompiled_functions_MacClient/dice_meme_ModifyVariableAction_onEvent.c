/*
 * Program: Battlefield 1942
 * Function: dice::meme::ModifyVariableAction::onEvent
 * Entry: 0050b4b8
 * Naming: semantic
 */


/* dice::meme::ModifyVariableAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::ModifyVariableAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3,param_4);
    dVar3 = (double)*(float *)(param_1 + 8);
    dVar2 = (double)(float)(dVar2 + dVar3);
    if (0.0 <= dVar3) {
      if ((0.0 < dVar3) && ((double)*(float *)(param_1 + 0xc) < dVar2)) {
        dVar2 = (double)*(float *)(param_1 + 0xc);
      }
    }
    else if (dVar2 < (double)*(float *)(param_1 + 0xc)) {
      dVar2 = (double)*(float *)(param_1 + 0xc);
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x4c))(dVar2,*(int **)(param_1 + 4),param_2);
  }
  return 0;
}


