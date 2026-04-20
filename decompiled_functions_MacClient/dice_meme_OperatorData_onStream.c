/*
 * Program: Battlefield 1942
 * Function: dice::meme::OperatorData::onStream
 * Entry: 00510660
 * Naming: semantic
 */


/* dice::meme::OperatorData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::OperatorData::onStream(OperatorData *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_2 + 0x70))
                      (param_2,param_1,(longlong)(int)this + 8,"Data 1",0);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)param_2 + 0x70))
                        (param_2,param_1,(longlong)(int)this + 0xc,"Data 2",0);
    }
  }
  return uVar1;
}


