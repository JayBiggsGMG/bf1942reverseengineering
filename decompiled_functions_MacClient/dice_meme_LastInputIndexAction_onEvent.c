/*
 * Program: Battlefield 1942
 * Function: dice::meme::LastInputIndexAction::onEvent
 * Entry: 00508b70
 * Naming: semantic
 */


/* dice::meme::LastInputIndexAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::LastInputIndexAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  int in_r7;
  
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (*(int *)(in_r7 + 4) != 0)) {
    (**(code **)(*piVar1 + 0x4c))
              ((double)(float)((double)CONCAT44(0x43300000,*(int *)(in_r7 + 4) - 1U ^ 0x80000000) -
                              4503601774854144.0),piVar1,param_2,0x508b80,param_4);
  }
  return 0;
}


