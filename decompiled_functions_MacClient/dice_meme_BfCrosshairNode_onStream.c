/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCrosshairNode::onStream
 * Entry: 005efb58
 * Naming: semantic
 */


/* dice::meme::BfCrosshairNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfCrosshairNode::onStream(BfCrosshairNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"Radius",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 8,"Thickness",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                          (param_2,param_1,lVar1 + 0xc,"outline thickness",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x14,"Deviation",0);
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar2 = BfColorData::absoluteClass();
            cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                              (param_2,param_1,lVar1 + 0x18,"color",uVar2);
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              uVar2 = BfColorData::absoluteClass();
              uVar2 = (**(code **)(*(int *)param_2 + 0x70))
                                (param_2,param_1,lVar1 + 0x1c,"outline",uVar2);
            }
          }
        }
      }
    }
  }
  return uVar2;
}


