/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfPlayerInfoNode::onStream
 * Entry: 006008c8
 * Naming: semantic
 */


/* dice::meme::BfPlayerInfoNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfPlayerInfoNode::onStream(BfPlayerInfoNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = BfPlayerInfoData::absoluteClass();
    uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 8,"PlayerInfo",uVar1);
  }
  return uVar1;
}


