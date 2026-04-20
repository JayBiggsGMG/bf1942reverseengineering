/*
 * Program: Battlefield 1942
 * Function: dice::meme::Coordinate3::set
 * Entry: 008c3500
 * Naming: semantic
 */


/* dice::meme::Coordinate3::set(float, float, float) */

void __thiscall
dice::meme::Coordinate3::set(Coordinate3 *this,float param_1,float param_2,float param_3)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  return;
}


