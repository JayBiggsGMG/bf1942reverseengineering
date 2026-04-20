/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UCLinear::calculate
 * Entry: 006dad50
 * Naming: semantic
 */


/* dice::bf::ai::UCLinear::calculate(float) */

double __thiscall dice::bf::ai::UCLinear::calculate(UCLinear *this,float param_1)

{
  double dVar1;
  
  dVar1 = (double)(*(float *)(this + 4) * param_1 + *(float *)(this + 8));
  if (dVar1 < 0.0) {
    dVar1 = 0.0;
  }
  return dVar1;
}


