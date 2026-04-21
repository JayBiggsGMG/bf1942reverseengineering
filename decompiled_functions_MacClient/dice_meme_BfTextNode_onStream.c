/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTextNode::onStream
 * Entry: 00606444
 * Naming: semantic
 */


/* dice::meme::BfTextNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfTextNode::onStream(BfTextNode *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0xc,"String",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x80))(param_2,param_1,lVar1 + 8,"Style",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"Type",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          if (this[0x60] == (BfTextNode)0x0) {
            ref2::menu::QuadOutputCache::clean((QuadOutputCache *)(this + 0x18));
            this[0x60] = (BfTextNode)0x1;
          }
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}


