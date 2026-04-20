/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventActionNode::onEvent
 * Entry: 00516884
 * Naming: semantic
 */


/* dice::meme::CullEventActionNode::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::CullEventActionNode::onEvent
          (CullEventActionNode *this,System *param_1,Rectangle *param_2,Mode *param_3,
          EventData *param_4)

{
  undefined8 uVar1;
  char cVar2;
  
  if (*(int *)(this + 8) == 0) {
    uVar1 = 0;
  }
  else {
    cVar2 = Event::Check(param_1,*(Event **)(this + 0xc),param_4);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(**(int **)(this + 8) + 0x44))
                        (*(int **)(this + 8),param_1,param_2,param_3,param_4);
    }
  }
  return uVar1;
}


