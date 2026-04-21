/*
 * Program: Battlefield 1942
 * Function: dice::meme::TimeoutActionNode::onStream
 * Entry: 005162ec
 * Naming: semantic
 */


/* dice::meme::TimeoutActionNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::TimeoutActionNode::onStream(TimeoutActionNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = ActionNode::onStream((ActionNode *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 0x10,"Timeout time")
    ;
  }
  return uVar1;
}


