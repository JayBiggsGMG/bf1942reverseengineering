/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConTime::BAPConTime
 * Entry: 006f0760
 * Naming: semantic
 */


/* dice::bf::ai::BAPConTime::BAPConTime(float, __bool8, __bool8) */

void __thiscall
dice::bf::ai::BAPConTime::BAPConTime
          (double param_1,BAPConTime *this,undefined8 param_3,BAPConTime param_4,BAPConTime param_5)

{
  double dVar1;
  
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944d38;
  dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 8) = (float)(param_1 + dVar1);
  *(float *)(this + 0xc) = (float)param_1;
  this[0x10] = param_5;
  this[0x11] = param_4;
  return;
}


