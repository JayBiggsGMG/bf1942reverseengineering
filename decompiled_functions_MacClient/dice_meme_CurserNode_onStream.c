/*
 * Program: Battlefield 1942
 * Function: dice::meme::CurserNode::onStream
 * Entry: 00343b4c
 * Naming: semantic
 */


/* dice::meme::CurserNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::CurserNode::onStream(CurserNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"Width",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x14,"Height",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 8,"X",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0xc,"Y",0);
        }
      }
    }
  }
  return uVar2;
}


