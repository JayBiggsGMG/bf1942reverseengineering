/*
 * Program: Battlefield 1942
 * Function: dice::meme::Color::Color
 * Entry: 008c3510
 * Naming: semantic
 */


/* dice::meme::Color::Color(float, float, float, float) */

void __thiscall
dice::meme::Color::Color(Color *this,float param_1,float param_2,float param_3,float param_4)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_4;
  return;
}


