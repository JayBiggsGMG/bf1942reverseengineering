/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClipEffect::onStream
 * Entry: 005127a4
 * Naming: semantic
 */


/* dice::meme::ClipEffect::onStream(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::ClipEffect::onStream(ClipEffect *this,System *param_1,Stream *param_2)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Object::onStream((System *)this,(Stream *)param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = Rectangle::stream((Rectangle *)(this + 4),param_2);
  }
  return uVar1;
}


