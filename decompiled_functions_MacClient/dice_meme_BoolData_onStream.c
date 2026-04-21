/*
 * Program: Battlefield 1942
 * Function: dice::meme::BoolData::onStream
 * Entry: 0050ca60
 * Naming: semantic
 */


/* dice::meme::BoolData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::BoolData::onStream(BoolData *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x3c))
                      (param_2,(longlong)(int)this + 8,"Value <do not edit>");
  }
  return uVar1;
}


