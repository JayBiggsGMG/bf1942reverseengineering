/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConPrecision::BAPCConPrecision
 * Entry: 006e9408
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConPrecision::BAPCConPrecision(unsigned int, dice::bf::ai::BAPAAimAt*, float,
   __bool8) */

void __thiscall
dice::bf::ai::BAPCConPrecision::BAPCConPrecision
          (double param_1_00,BAPCConPrecision *this,undefined4 param_1,undefined4 param_2,
          undefined8 param_5,BAPCConPrecision param_6)

{
  float fVar1;
  
  fVar1 = (float)(param_1_00 * param_1_00);
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944ab0;
  *(undefined4 *)(this + 8) = param_1;
  if (fVar1 < 0.01) {
    fVar1 = 0.01;
  }
  *(float *)(this + 0xc) = fVar1;
  *(undefined4 *)(this + 0x10) = param_2;
  *(float *)(this + 0x14) = 3.4028235e+38;
  this[0x18] = param_6;
  return;
}


