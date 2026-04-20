/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Vec3::Vec3
 * Entry: 00834888
 * Naming: semantic
 */


/* dice::ref2::Vec3::Vec3(float, float, float) */

void __thiscall dice::ref2::Vec3::Vec3(Vec3 *this,float param_1,float param_2,float param_3)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  return;
}


