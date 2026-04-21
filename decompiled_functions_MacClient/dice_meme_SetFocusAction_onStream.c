/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetFocusAction::onStream
 * Entry: 00509b38
 * Naming: semantic
 */


/* dice::meme::SetFocusAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::SetFocusAction::onStream(SetFocusAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,(longlong)(int)this + 4,"x",0);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,(longlong)(int)this + 8,"y",0);
    }
  }
  return uVar1;
}


