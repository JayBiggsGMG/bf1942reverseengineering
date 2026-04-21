/*
 * Program: Battlefield 1942
 * Function: std::complex<float>::complex
 * Entry: 00877ec8
 * Naming: semantic
 */


/* std::complex<float>::complex(float, float) */

void __thiscall std::complex<float>::complex(complex<float> *this,float param_1,float param_2)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  return;
}


