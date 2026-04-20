/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UCXInverse::calculate
 * Entry: 006daea8
 * Naming: semantic
 */


/* dice::bf::ai::UCXInverse::calculate(float) */

double __thiscall dice::bf::ai::UCXInverse::calculate(UCXInverse *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)(*(float *)(this + 0x10) +
                  *(float *)(this + 4) / (*(float *)(this + 0xc) * param_1 + *(float *)(this + 8)));
  if (dVar1 < 0.0) {
    dVar1 = 0.0;
  }
  return dVar1;
}


