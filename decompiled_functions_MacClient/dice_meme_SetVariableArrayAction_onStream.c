/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableArrayAction::onStream
 * Entry: 0050be74
 * Naming: semantic
 */


/* dice::meme::SetVariableArrayAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::SetVariableArrayAction::onStream
          (SetVariableArrayAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = SetVariableAction::onStream((SetVariableAction *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 0xc,"Index",0);
  }
  return uVar1;
}


