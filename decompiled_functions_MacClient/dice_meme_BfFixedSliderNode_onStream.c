/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::onStream
 * Entry: 00604068
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfFixedSliderNode::onStream(BfFixedSliderNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x88))(param_2,param_1,lVar1 + 0x48,"Cursor node",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x44,"Data",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x34,"Minimum value");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x38,"Maximum value");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x3c,"Number visible");
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              uVar2 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x40,"Interval");
            }
          }
        }
      }
    }
  }
  return uVar2;
}


