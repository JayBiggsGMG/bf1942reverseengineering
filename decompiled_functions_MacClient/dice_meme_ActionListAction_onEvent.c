/*
 * Program: Battlefield 1942
 * Function: dice::meme::ActionListAction::onEvent
 * Entry: 00508470
 * Naming: semantic
 */


/* dice::meme::ActionListAction::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::ActionListAction::onEvent
          (ActionListAction *this,System *param_1,Rectangle *param_2,Mode *param_3,
          EventData *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  int *piVar3;
  char cVar4;
  
  lVar1 = (longlong)(int)this;
  uVar2 = (**(code **)(*(int *)(this + 4) + 0xc))(lVar1 + 4);
  while( true ) {
    if ((int)uVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)(**(code **)(*(int *)(this + 4) + 0x28))(lVar1 + 4,uVar2);
    cVar4 = (**(code **)(*piVar3 + 0x44))(piVar3,param_1,param_2,param_3,param_4);
    if (cVar4 != '\0') break;
    uVar2 = (**(code **)(*(int *)(this + 4) + 0x14))(lVar1 + 4,uVar2);
  }
  return 1;
}


