/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance
 * Entry: 006eb920
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance(unsigned int, float, float, __bool8,
   __bool8) */

void __thiscall
dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance
          (double param_1_00,double param_2,BAPConObjectDistance *this,undefined4 param_1,
          undefined8 param_5,undefined8 param_6,BAPConObjectDistance param_7,
          BAPConObjectDistance param_8)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944b80;
  this[0x14] = param_7;
  this[0x15] = param_8;
  *(float *)(this + 0x10) = (float)(param_2 * param_2);
  *(float *)(this + 0xc) = (float)(param_1_00 * param_1_00);
  return;
}


