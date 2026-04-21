/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfButtonNode::onStream
 * Entry: 005ec4c4
 * Naming: semantic
 */


/* dice::meme::BfButtonNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfButtonNode::onStream(BfButtonNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x50))(param_2,param_1,lVar1 + 8,"Picture");
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x50))
                        (param_2,param_1,lVar1 + 0xc,"Mouse over picture");
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x6c))(param_2,param_1,lVar1 + 0x14,"Action",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          cVar3 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x18,"Width");
          if (cVar3 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*(int *)param_2 + 0x38))(param_2,lVar1 + 0x1c,"Height");
          }
        }
      }
    }
  }
  return uVar2;
}


