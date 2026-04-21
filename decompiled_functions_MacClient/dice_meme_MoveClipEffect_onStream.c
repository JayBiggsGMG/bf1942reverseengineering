/*
 * Program: Battlefield 1942
 * Function: dice::meme::MoveClipEffect::onStream
 * Entry: 00512a98
 * Naming: semantic
 */


/* dice::meme::MoveClipEffect::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::MoveClipEffect::onStream(MoveClipEffect *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = ClipEffect::onStream((ClipEffect *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 0x20,"Move length");
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x38))
                        (param_2,(longlong)(int)this + 0x24,"Move direction");
    }
  }
  return uVar1;
}


