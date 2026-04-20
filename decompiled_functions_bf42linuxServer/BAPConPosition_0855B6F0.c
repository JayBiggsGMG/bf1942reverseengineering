// Original: BAPConPosition
// Cleaned: BAPConPosition
// Address: 0x0855B6F0


/* dice::bf::ai::BAPConPosition::BAPConPosition(dice::ref2::Pos2 const&, float) */

void __thiscall
dice::bf::ai::BAPConPosition::BAPConPosition(BAPConPosition *this,Pos2 *param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c960;
  puVar2 = operator_new(8);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *puVar2 = *(undefined4 *)param_1;
  puVar2[1] = uVar1;
  *(undefined4 **)(this + 8) = puVar2;
  this[0x10] = (BAPConPosition)0x0;
  *(float *)(this + 0xc) = param_2 * param_2;
  return;
}

