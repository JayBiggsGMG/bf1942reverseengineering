/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConPosition::BAPConPosition
 * Entry: 006efddc
 * Naming: semantic
 */


/* dice::bf::ai::BAPConPosition::BAPConPosition(dice::ref2::Pos2 const&, float) */

void __thiscall
dice::bf::ai::BAPConPosition::BAPConPosition(BAPConPosition *this,Pos2 *param_1,float param_2)

{
  undefined8 *puVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944d08;
  puVar1 = operator_new(8);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *(undefined8 *)param_1;
  }
  *(undefined8 **)(this + 8) = puVar1;
  *(float *)(this + 0xc) = (float)(dVar2 * dVar2);
  this[0x10] = (BAPConPosition)0x0;
  return;
}


