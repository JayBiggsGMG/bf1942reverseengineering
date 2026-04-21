/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetFocusAction::onEvent
 * Entry: 00509bfc
 * Naming: semantic
 */


/* dice::meme::SetFocusAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::SetFocusAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  
  pfVar2 = (float *)System::pointerPosition((System *)param_2);
  piVar1 = *(int **)(param_1 + 4);
  dVar3 = (double)*pfVar2;
  dVar4 = (double)pfVar2[1];
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    dVar4 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
  }
  (**(code **)(*(int *)param_2 + 0x58))(dVar3,dVar4,param_2);
  return 0;
}


