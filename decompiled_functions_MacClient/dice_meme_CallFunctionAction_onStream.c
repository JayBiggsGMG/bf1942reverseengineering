/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionAction::onStream
 * Entry: 005086c4
 * Naming: semantic
 */


/* dice::meme::CallFunctionAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::CallFunctionAction::onStream(CallFunctionAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x78))
                      (param_2,param_1,(longlong)(int)this + 4,"Function",0);
  }
  return uVar1;
}


