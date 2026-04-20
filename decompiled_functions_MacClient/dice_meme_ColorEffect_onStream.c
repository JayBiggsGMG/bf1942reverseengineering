/*
 * Program: Battlefield 1942
 * Function: dice::meme::ColorEffect::onStream
 * Entry: 00512e34
 * Naming: semantic
 */


/* dice::meme::ColorEffect::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::ColorEffect::onStream(ColorEffect *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = Color::stream((Color *)(this + 4),param_2);
  }
  return uVar1;
}


