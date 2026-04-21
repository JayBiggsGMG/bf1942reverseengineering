/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariableTimeoutActionNode::onStream
 * Entry: 00607c34
 * Naming: semantic
 */


/* dice::meme::BfVariableTimeoutActionNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfVariableTimeoutActionNode::onStream
          (BfVariableTimeoutActionNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = ActionNode::onStream((ActionNode *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 0x10,"Timeout time",0);
  }
  return uVar1;
}


