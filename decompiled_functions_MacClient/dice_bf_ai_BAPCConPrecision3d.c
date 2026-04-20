/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConPrecision3d::BAPCConPrecision3d
 * Entry: 006e9a18
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConPrecision3d::BAPCConPrecision3d(unsigned int, dice::bf::ai::BAPAAimAt3d*,
   float, __bool8) */

void __thiscall
dice::bf::ai::BAPCConPrecision3d::BAPCConPrecision3d
          (double param_1_00,BAPCConPrecision3d *this,undefined4 param_1,undefined4 param_2,
          undefined8 param_5,BAPCConPrecision3d param_6)

{
  float fVar1;
  
  fVar1 = (float)(param_1_00 * param_1_00);
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944ac8;
  *(undefined4 *)(this + 8) = param_1;
  if (fVar1 < 0.01) {
    fVar1 = 0.01;
  }
  *(float *)(this + 0xc) = fVar1;
  *(undefined4 *)(this + 0x10) = param_2;
  this[0x14] = param_6;
  *(float *)(this + 0x18) = 3.4028235e+38;
  return;
}


