/*
 * Program: Battlefield 1942
 * Function: dice::meme::CallFunctionVariableAction::onStream
 * Entry: 00508898
 * Naming: semantic
 */


/* dice::meme::CallFunctionVariableAction::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::CallFunctionVariableAction::onStream
          (CallFunctionVariableAction *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = CallFunctionAction::onStream((CallFunctionAction *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 8,"Result data",0);
  }
  return uVar1;
}


