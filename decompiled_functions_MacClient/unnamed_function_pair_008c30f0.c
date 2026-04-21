/*
 * Program: Battlefield 1942
 * Function: std::pair<unsigned_int,float>::pair
 * Entry: 008c30f0
 * Naming: semantic
 */


/* std::pair<unsigned int, float>::pair(unsigned int const&, float const&) */

void __thiscall
std::pair<unsigned_int,float>::pair(pair<unsigned_int,float> *this,uint *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  *(uint *)this = *param_1;
  *(float *)(this + 4) = fVar1;
  return;
}


