/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateViewNode::onStream
 * Entry: 0051ab64
 * Naming: semantic
 */


/* dice::meme::NavigateViewNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::NavigateViewNode::onStream(NavigateViewNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = NavigateTree::absoluteClass();
    cVar2 = (**(code **)(*(int *)param_2 + 0x84))
                      (param_2,param_1,(longlong)(int)this + 8,"Navigate tree",uVar1);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x54))
                        (param_2,param_1,(longlong)(int)this + 0xc,"Font");
    }
  }
  return uVar1;
}


