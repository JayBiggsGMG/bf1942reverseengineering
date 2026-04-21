/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectNode::onStream
 * Entry: 00518a38
 * Naming: semantic
 */


/* dice::meme::EffectNode::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::EffectNode::onStream(EffectNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Node::onStream((Node *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x74))
                      (param_2,param_1,(longlong)(int)this + 8,"Effect",0);
  }
  return uVar1;
}


