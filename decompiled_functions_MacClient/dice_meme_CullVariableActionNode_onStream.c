/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullVariableActionNode::onStream
 * Entry: 00516a1c
 * Naming: semantic
 */


/* dice::meme::CullVariableActionNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::CullVariableActionNode::onStream
          (CullVariableActionNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = ActionNode::onStream((ActionNode *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 0xc,"Variable",0);
  }
  return uVar1;
}


