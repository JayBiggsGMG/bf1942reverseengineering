/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConPosition::BAPConPosition
 * Entry: 006efd40
 * Naming: semantic
 */


/* dice::bf::ai::BAPConPosition::BAPConPosition(dice::ref2::Pos3 const&, float) */

void __thiscall
dice::bf::ai::BAPConPosition::BAPConPosition(BAPConPosition *this,Pos3 *param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  double dVar4;
  
  dVar4 = (double)param_2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944d08;
  puVar3 = operator_new(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *puVar3 = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    puVar3[1] = uVar1;
    puVar3[2] = uVar2;
  }
  *(undefined4 **)(this + 8) = puVar3;
  *(float *)(this + 0xc) = (float)(dVar4 * dVar4);
  this[0x10] = (BAPConPosition)0x1;
  return;
}


