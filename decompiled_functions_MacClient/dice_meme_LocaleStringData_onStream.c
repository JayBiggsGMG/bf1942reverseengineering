/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::onStream
 * Entry: 003458fc
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::LocaleStringData::onStream(LocaleStringData *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2,(longlong)(int)this + 0x18,"Int");
  }
  return uVar1;
}


