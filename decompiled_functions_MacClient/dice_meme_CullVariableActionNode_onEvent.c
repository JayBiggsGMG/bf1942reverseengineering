/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableActionNode::onEvent
 * Entry: 00516aa8
 * Naming: semantic
 */


/* dice::meme::CullVariableActionNode::onEvent(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, dice::meme::EventData&) */

undefined8 __thiscall
dice::meme::CullVariableActionNode::onEvent
          (CullVariableActionNode *this,System *param_1,Rectangle *param_2,Mode *param_3,
          EventData *param_4)

{
  undefined8 uVar1;
  double dVar2;
  
  if (*(int *)(this + 8) == 0) {
    uVar1 = 0;
  }
  else if ((*(int **)(this + 0xc) == (int *)0x0) ||
          (dVar2 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))(), dVar2 != 0.0)) {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x44))
                      (*(int **)(this + 8),param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


