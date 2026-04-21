/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfScrollPictureNode::onStream
 * Entry: 00600158
 * Naming: semantic
 */


/* dice::meme::BfScrollPictureNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfScrollPictureNode::onStream(BfScrollPictureNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x50))(param_2,param_1,lVar1 + 0xc,"Scroll picture");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"Data",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                          (param_2,param_1,lVar1 + 0x14,"Maximum value",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar1 + 0x18,"Y offset");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar1 + 0x1c,"Size");
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                                (param_2,param_1,lVar1 + 0x20,"Var size",0);
              if (cVar3 == '\0') {
                uVar2 = 0;
              }
              else {
                cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                                  (param_2,param_1,lVar1 + 0x24,"Maintain value",0);
                if (cVar3 == '\0') {
                  uVar2 = 0;
                }
                else {
                  uVar2 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x28,"From bottom");
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


