/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVariablePictureFillNode2::onStream
 * Entry: 005ff8ac
 * Naming: semantic
 */


/* dice::meme::BfVariablePictureFillNode2::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfVariablePictureFillNode2::onStream
          (BfVariablePictureFillNode2 *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0xc,"Picture",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"Fill picture",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x1c,"Data",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                            (param_2,param_1,lVar1 + 0x20,"Maximum value",0);
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x24,"Size",0);
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              cVar3 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x28,"Horizontal align")
              ;
              if (cVar3 == '\0') {
                uVar2 = 0;
              }
              else {
                uVar2 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,lVar1 + 0x29,"Fill order");
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


