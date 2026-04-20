// Original: BAPConPosition
// Cleaned: BAPConPosition
// Address: 0x0855B690


/* dice::bf::ai::BAPConPosition::BAPConPosition(dice::ref2::Pos3 const&, float) */

void __thiscall
dice::bf::ai::BAPConPosition::BAPConPosition(BAPConPosition *this,Pos3 *param_1,float param_2)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c960;
  puVar1 = operator_new(0xc);
  *puVar1 = *(undefined4 *)param_1;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  *(undefined4 **)(this + 8) = puVar1;
  this[0x10] = (BAPConPosition)0x1;
  *(float *)(this + 0xc) = param_2 * param_2;
  return;
}

