/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConBombPrecision3d::BAPCConBombPrecision3d
 * Entry: 006e8828
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConBombPrecision3d::BAPCConBombPrecision3d(dice::bf::ai::BAPAAimAt3d*, float,
   __bool8) */

void __thiscall
dice::bf::ai::BAPCConBombPrecision3d::BAPCConBombPrecision3d
          (double param_1_00,BAPCConBombPrecision3d *this,undefined4 param_1,undefined8 param_4,
          BAPCConBombPrecision3d param_5)

{
  float fVar1;
  
  fVar1 = (float)(param_1_00 * param_1_00);
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944a80;
  if (fVar1 < 0.01) {
    fVar1 = 0.01;
  }
  *(float *)(this + 8) = fVar1;
  *(undefined4 *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = 3.4028235e+38;
  *(float *)(this + 0x14) = 3.4028235e+38;
  this[0x18] = param_5;
  return;
}


