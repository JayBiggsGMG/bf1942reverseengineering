/*
 * Program: Battlefield 1942
 * Function: dice::meme::NodeListNode::onStream
 * Entry: 00344138
 * Naming: semantic
 */


/* dice::meme::NodeListNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::NodeListNode::onStream(NodeListNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x5c))(param_2,param_1,lVar1 + 8,"Node list");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x20,"Index",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x1c,"Item height");
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x58))(param_2,param_1,lVar1 + 0x24,"Select sound")
          ;
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*(int *)param_2 + 0x58))
                              (param_2,param_1,lVar1 + 0x28,"Up down sound");
          }
        }
      }
    }
  }
  return uVar2;
}


