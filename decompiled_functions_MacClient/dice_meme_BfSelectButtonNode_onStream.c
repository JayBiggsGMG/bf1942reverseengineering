/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSelectButtonNode::onStream
 * Entry: 005ed4a4
 * Naming: semantic
 */


/* dice::meme::BfSelectButtonNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfSelectButtonNode::onStream(BfSelectButtonNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x50))(param_2,param_1,lVar1 + 0x20,"Picture");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x50))
                        (param_2,param_1,lVar1 + 0x24,"Mouse over picture");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x50))
                          (param_2,param_1,lVar1 + 0x28,"Clicked picture");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x6c))(param_2,param_1,lVar1 + 0x30,"Action",0);
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            cVar3 = (**(code **)(*(int *)param_2 + 0x40))(param_2,lVar1 + 0x3c,"Index");
            if (cVar3 == '\0') {
              uVar2 = 0;
            }
            else {
              cVar3 = (**(code **)(*(int *)param_2 + 0x70))
                                (param_2,param_1,lVar1 + 0x40,"Current clicked index",0);
              if (cVar3 == '\0') {
                uVar2 = 0;
              }
              else {
                cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x34,"Width");
                if (cVar3 == '\0') {
                  uVar2 = 0;
                }
                else {
                  uVar2 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x38,"Height");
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


