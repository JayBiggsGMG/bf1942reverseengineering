/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSineAction::onStream
 * Entry: 0050b9c8
 * Naming: semantic
 */


/* dice::meme::SetVariableSineAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::SetVariableSineAction::onStream
          (SetVariableSineAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = SetVariableSoftAction::onStream((SetVariableSoftAction *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x38))
                      (param_2,(longlong)(int)this + 0x10,"Braking distance");
  }
  return uVar1;
}


