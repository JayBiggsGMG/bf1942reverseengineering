/*
 * Program: Battlefield 1942
 * Function: dice::meme::Event::onStream
 * Entry: 00533234
 * Naming: semantic
 */


/* dice::meme::Event::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::Event::onStream(Event *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x20))
                      (param_2,(longlong)(int)this + 4,"Input index (0 == all indexes)");
  }
  return uVar1;
}


