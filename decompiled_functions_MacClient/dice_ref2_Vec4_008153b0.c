/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Vec4::Vec4
 * Entry: 008153b0
 * Naming: semantic
 */


/* dice::ref2::Vec4::Vec4(float, float, float, float) */

void __thiscall
dice::ref2::Vec4::Vec4(Vec4 *this,float param_1,float param_2,float param_3,float param_4)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_4;
  return;
}


