/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAnimationNode::onStream
 * Entry: 005eb64c
 * Naming: semantic
 */


/* dice::meme::BfAnimationNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfAnimationNode::onStream(BfAnimationNode *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,lVar1 + 8,"Picture name (without extension)",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar1 + 0xc,"Frames");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x10,"Start");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x11,"Looping");
        }
      }
    }
  }
  return uVar2;
}


