/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollNode::onStream
 * Entry: 005eedc8
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfVerticalScrollNode::onStream
          (BfVerticalScrollNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 8,"Text",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x54))(param_2,param_1,lVar1 + 0x1c,"Font");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0xc,"Scroll speed");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                            (param_2,param_1,lVar1 + 0x10,"Scroll speed multiplier",0);
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*(int *)param_2 + 0x70))
                              (param_2,param_1,lVar1 + 0x14,"Restart toggle",0);
          }
        }
      }
    }
  }
  return uVar2;
}


