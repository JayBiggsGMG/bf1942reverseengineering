/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusNode::onStream
 * Entry: 0051a5dc
 * Naming: semantic
 */


/* dice::meme::FocusNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::FocusNode::onStream(FocusNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 8,"Focus X",0);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                        (param_2,param_1,(longlong)(int)this + 0xc,"Focus Y",0);
    }
  }
  return uVar1;
}


