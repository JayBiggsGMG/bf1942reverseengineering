/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfMultiplyColorEffect::onStream
 * Entry: 005f4884
 * Naming: semantic
 */


/* dice::meme::BfMultiplyColorEffect::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::BfMultiplyColorEffect::onStream
          (BfMultiplyColorEffect *this,System *param_1,Stream *param_2)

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
    cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x14,"Red",0);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x18,"Green",0);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x1c,"Blue",0);
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_1,lVar1 + 0x20,"Alpha",0);
        }
      }
    }
  }
  return uVar2;
}


