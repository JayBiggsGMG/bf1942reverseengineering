/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureNode::onStream
 * Entry: 00607a88
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfVariablePictureNode::onStream
          (BfVariablePictureNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 0xc,"picture str",0);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                        (param_2,param_1,(longlong)(int)this + 0x10,"redraw",0);
    }
  }
  return uVar1;
}


