/*
 * Program: Battlefield 1942
 * Function: dice::meme::CullEventActionNode::onStream
 * Entry: 005167f8
 * Naming: semantic
 */


/* dice::meme::CullEventActionNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::CullEventActionNode::onStream(CullEventActionNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = ActionNode::onStream((ActionNode *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x68))
                      (param_2,param_1,(longlong)(int)this + 0xc,"Event",0);
  }
  return uVar1;
}


