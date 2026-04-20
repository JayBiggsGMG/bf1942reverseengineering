/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetStringAction::onEvent
 * Entry: 0050afdc
 * Naming: semantic
 */


/* dice::meme::SetStringAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8
dice::meme::SetStringAction::onEvent
          (System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  char acStack_410 [1040];
  
  if ((*(int *)(param_1 + 4) != 0) && (*(Data **)(param_1 + 8) != (Data *)0x0)) {
    Data::stringCopy(*(Data **)(param_1 + 8),(System *)param_2,acStack_410,0x400);
    (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(int **)(param_1 + 4),param_2,acStack_410);
  }
  return 0;
}


