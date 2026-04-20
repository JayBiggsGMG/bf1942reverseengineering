/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance
 * Entry: 006eb8a0
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance(unsigned int, float, __bool8, __bool8)
    */

void __thiscall
dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance
          (double param_1_00,BAPConObjectDistance *this,undefined4 param_1,undefined8 param_4,
          BAPConObjectDistance param_5,BAPConObjectDistance param_6)

{
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00972fc8;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944b80;
  *(float *)(this + 0xc) = -1e+20;
  this[0x14] = param_5;
  this[0x15] = param_6;
  *(float *)(this + 0x10) = (float)((double)(float)param_1_00 * param_1_00);
  return;
}


