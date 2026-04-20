/*
 * Program: Battlefield 1942
 * Function: dice::meme::Rectangle::stream
 * Entry: 0052e0cc
 * Naming: semantic
 */


/* dice::meme::Rectangle::stream(dice::meme::Stream&) */

undefined8 __thiscall dice::meme::Rectangle::stream(Rectangle *this,Stream *param_1)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = Coordinate2::stream((Coordinate2 *)(this + 8),param_1,"X","Y");
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = Coordinate2::stream((Coordinate2 *)(this + 0x10),param_1,"Width","Height");
  }
  return uVar1;
}


