/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DirectionBar::setArtAngle
 * Entry: 00438830
 * Naming: semantic
 */


/* dice::bf::menu::DirectionBar::setArtAngle(float, float) */

void __thiscall
dice::bf::menu::DirectionBar::setArtAngle(DirectionBar *this,float param_1,float param_2)

{
  *(float *)(this + 0x20) = param_1;
  *(float *)(this + 0x24) = param_2;
  return;
}


