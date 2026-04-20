/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntData::onStream
 * Entry: 0050f050
 * Naming: semantic
 */


/* dice::meme::IntData::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::IntData::onStream(IntData *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x40))
                      (param_2,(longlong)(int)this + 8,"Value <do not edit>");
  }
  return uVar1;
}


