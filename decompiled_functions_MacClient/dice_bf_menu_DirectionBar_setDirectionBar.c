/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DirectionBar::setDirectionBar
 * Entry: 0043880c
 * Naming: semantic
 */


/* dice::bf::menu::DirectionBar::setDirectionBar(float, float, float) */

void __thiscall
dice::bf::menu::DirectionBar::setDirectionBar
          (DirectionBar *this,float param_1,float param_2,float param_3)

{
  *(float *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = param_2;
  *(float *)(this + 0x14) = param_3;
  return;
}


