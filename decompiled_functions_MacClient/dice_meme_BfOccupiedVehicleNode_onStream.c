/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleNode::onStream
 * Entry: 005fe3ac
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfOccupiedVehicleNode::onStream
          (BfOccupiedVehicleNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar1 + 0xc,"Position");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x10,"Draw debug pic");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = BfOccupiedVehicleData::absoluteClass();
        uVar2 = (**(code **)(*(int *)param_2 + 0x70))
                          (param_2,param_1,lVar1 + 8,"BfOccupiedVehicleData",uVar2);
      }
    }
  }
  return uVar2;
}


