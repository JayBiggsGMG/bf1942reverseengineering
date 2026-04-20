/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedFocusToPressedEffectNode::onStream
 * Entry: 0051a154
 * Naming: semantic
 */


/* dice::meme::ExtendedFocusToPressedEffectNode::onStream(dice::meme::System&, dice::meme::Stream&)
    */

undefined8 __thiscall
dice::meme::ExtendedFocusToPressedEffectNode::onStream
          (ExtendedFocusToPressedEffectNode *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = EffectNode::onStream((EffectNode *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 0xc,"Min value");
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 0x10,"Max value");
    }
  }
  return uVar1;
}


