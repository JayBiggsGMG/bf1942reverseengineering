/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Vec2::Vec2
 * Entry: 008347a0
 * Naming: semantic
 */


/* dice::ref2::Vec2::Vec2(float, float) */

void __thiscall dice::ref2::Vec2::Vec2(Vec2 *this,float param_1,float param_2)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  return;
}


