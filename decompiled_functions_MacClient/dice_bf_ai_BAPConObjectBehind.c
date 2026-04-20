/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectBehind::BAPConObjectBehind
 * Entry: 006eb2c4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectBehind::BAPConObjectBehind(unsigned int, float, __bool8) */

void __thiscall
dice::bf::ai::BAPConObjectBehind::BAPConObjectBehind
          (double param_1_00,BAPConObjectBehind *this,undefined4 param_1,undefined8 param_4,
          BAPConObjectBehind param_5)

{
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944b68;
  *(float *)(this + 0xc) = (float)param_1_00;
  this[0x10] = param_5;
  return;
}


