/*
 * Program: Battlefield 1942
 * Function: dice::meme::PopPathAction::onStream
 * Entry: 0050a4e0
 * Naming: semantic
 */


/* dice::meme::PopPathAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::PopPathAction::onStream(PopPathAction *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = StackPathNode::absoluteClass();
    cVar3 = (**(code **)(*(int *)param_2 + 0x7c))(param_2,param_1,lVar1 + 4,"Stack path node",uVar2)
    ;
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0xc,"In time");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x10,"Out time");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x14,"In wait time");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x18,"Out wait time");
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              uVar2 = (**(code **)(*(int *)param_2 + 0x3c))
                                (param_2,lVar1 + 0x1c,"Paint outnode over innode");
            }
          }
        }
      }
    }
  }
  return uVar2;
}


