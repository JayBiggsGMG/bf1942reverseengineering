/*
 * Program: Battlefield 1942
 * Function: dice::meme::Coordinate3::add
 * Entry: 008cba98
 * Naming: semantic
 */


/* dice::meme::Coordinate3::add(float, float, float) */

void __thiscall
dice::meme::Coordinate3::add(Coordinate3 *this,float param_1,float param_2,float param_3)

{
  *(float *)this = *(float *)this + param_1;
  *(float *)(this + 4) = *(float *)(this + 4) + param_2;
  *(float *)(this + 8) = *(float *)(this + 8) + param_3;
  return;
}


