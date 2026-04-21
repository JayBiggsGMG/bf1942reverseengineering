/*
 * Program: Battlefield 1942
 * Function: dice::meme::SizeStyle::onStream
 * Entry: 00523fe8
 * Naming: semantic
 */


/* dice::meme::SizeStyle::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::SizeStyle::onStream(SizeStyle *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Style::onStream((Style *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_2 + 0x38))
                      (param_2,(longlong)(int)this + 0x14,"Size constant");
  }
  return uVar1;
}


