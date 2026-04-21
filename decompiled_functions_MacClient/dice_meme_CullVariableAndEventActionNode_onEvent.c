/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableAndEventActionNode::onEvent
 * Entry: 00516d24
 * Naming: semantic
 */


/* dice::meme::CullVariableAndEventActionNode::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::CullVariableAndEventActionNode::onEvent
          (CullVariableAndEventActionNode *this,System *param_1,Rectangle *param_2,Mode *param_3,
          EventData *param_4)

{
  undefined8 uVar1;
  char cVar2;
  double dVar3;
  
  if (*(int *)(this + 8) == 0) {
    uVar1 = 0;
  }
  else {
    if ((*(int **)(this + 0xc) != (int *)0x0) &&
       (dVar3 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))(), dVar3 == 0.0)) {
      return 0;
    }
    cVar2 = Event::Check(param_1,*(Event **)(this + 0x10),param_4);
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


