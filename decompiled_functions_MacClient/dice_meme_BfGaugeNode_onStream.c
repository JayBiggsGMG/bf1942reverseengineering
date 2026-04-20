/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfGaugeNode::onStream
 * Entry: 005f5b58
 * Naming: semantic
 */


/* dice::meme::BfGaugeNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfGaugeNode::onStream(BfGaugeNode *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  
  lVar1 = (longlong)(int)this;
  uVar2 = BfColorData::absoluteClass();
  cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"color",uVar2);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = BfColorData::absoluteClass();
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,lVar1 + 0x14,"background color",uVar2);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 8,"Data",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0xc,"Maximum value",0)
        ;
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x18,"Horizontal align");
        }
      }
    }
  }
  return uVar2;
}


