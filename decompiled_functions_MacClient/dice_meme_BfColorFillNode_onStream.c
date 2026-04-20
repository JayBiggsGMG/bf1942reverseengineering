/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfColorFillNode::onStream
 * Entry: 005ede70
 * Naming: semantic
 */


/* dice::meme::BfColorFillNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfColorFillNode::onStream(BfColorFillNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x50))(param_2,param_1,lVar1 + 0x14,"Picture");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x18,"Data",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                          (param_2,param_1,lVar1 + 0x1c,"Maximum value",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x20,"Horizontal align");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x21,"Fill order");
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              uVar2 = BfColorData::absoluteClass();
              cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                                (param_2,param_1,lVar1 + 0xc,"Color",uVar2);
              if (cVar3 == '\0') {
                uVar2 = 0;
              }
              else {
                uVar2 = BfColorData::absoluteClass();
                uVar2 = (**(code **)(*(int *)param_2 + 0x70))
                                  (param_2,param_1,lVar1 + 0x10,"Fill color",uVar2);
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


