/*
 * Program: Battlefield 1942
 * Function: dice::meme::SetVariableSoftAction::onStream
 * Entry: 0050b6dc
 * Naming: semantic
 */


/* dice::meme::SetVariableSoftAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::SetVariableSoftAction::onStream
          (SetVariableSoftAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = SetVariableAction::onStream((SetVariableAction *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x38))(param_2,(longlong)(int)this + 0xc,"Speed");
  }
  return uVar1;
}


