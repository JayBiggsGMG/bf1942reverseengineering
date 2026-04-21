/*
 * Program: Battlefield 1942
 * Function: dice::meme::SplitAction::onEvent
 * Entry: 0050c670
 * Naming: semantic
 */


/* dice::meme::SplitAction::onEvent(dice::meme::System&, dice::meme::Rectangle&, dice::meme::Mode&,
   dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::SplitAction::onEvent
          (SplitAction *this,System *param_1,Rectangle *param_2,Mode *param_3,EventData *param_4)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  if ((*(int **)(this + 4) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)(this + 4) + 0x44))(), cVar2 != '\0')) {
    uVar3 = 1;
  }
  piVar1 = *(int **)(this + 8);
  if ((piVar1 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_1,param_2,param_3,param_4), cVar2 != '\0'))
  {
    uVar3 = 1;
  }
  return uVar3;
}


