/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfAddSubEffectNode::onStream
 * Entry: 005f3c94
 * Naming: semantic
 */


/* dice::meme::BfAddSubEffectNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfAddSubEffectNode::onStream(BfAddSubEffectNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0xc,"Value",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"End value",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x14,"Start time",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                            (param_2,param_1,lVar1 + 0x18,"Start percentage",0);
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x1c,"End time",0)
            ;
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x20,"Delay",0);
              if (cVar3 == '\0') {
                uVar2 = 0;
              }
              else {
                cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x28,"Up",0);
                if (cVar3 == '\0') {
                  uVar2 = 0;
                }
                else {
                  uVar2 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x2c,"Go",0)
                  ;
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


