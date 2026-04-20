/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectMoved::BAPConObjectMoved
 * Entry: 006edbbc
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectMoved::BAPConObjectMoved(unsigned int, float) */

void __thiscall
dice::bf::ai::BAPConObjectMoved::BAPConObjectMoved
          (BAPConObjectMoved *this,uint param_1,float param_2)

{
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944c40;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = param_2 * param_2;
  return;
}


