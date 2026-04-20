/*
 * Program: Battlefield 1942
 * Function: vector3::vector3
 * Entry: 007ea39c
 * Naming: semantic
 */


/* vector3::vector3(float, float, float) */

void __thiscall vector3::vector3(vector3 *this,float param_1,float param_2,float param_3)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  return;
}


