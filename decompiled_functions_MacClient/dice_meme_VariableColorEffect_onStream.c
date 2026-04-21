/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableColorEffect::onStream
 * Entry: 00344e08
 * Naming: semantic
 */


/* dice::meme::VariableColorEffect::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::VariableColorEffect::onStream(VariableColorEffect *this,System *param_1,Stream *param_2)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 4,"Red",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 8,"Green",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0xc,"Blue",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x10,"Alpha",0);
        }
      }
    }
  }
  return uVar2;
}


