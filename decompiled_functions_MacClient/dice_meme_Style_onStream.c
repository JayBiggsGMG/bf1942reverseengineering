/*
 * Program: Battlefield 1942
 * Function: dice::meme::Style::onStream
 * Entry: 00525010
 * Naming: semantic
 */


/* dice::meme::Style::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::Style::onStream(Style *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x54))
                      (param_2,param_1,(longlong)(int)this + 4,"Font handle");
  }
  return uVar1;
}


