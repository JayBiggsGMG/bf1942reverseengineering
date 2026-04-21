/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventTimeoutActionNode::onStream
 * Entry: 00516ea0
 * Naming: semantic
 */


/* dice::meme::CullEventTimeoutActionNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::CullEventTimeoutActionNode::onStream
          (CullEventTimeoutActionNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = CullEventActionNode::onStream((CullEventActionNode *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 0x14,"Timeout time")
    ;
  }
  return uVar1;
}


