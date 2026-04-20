// Original: BAPConLineOfFire
// Cleaned: BAPConLineOfFire
// Address: 0x08555B70


/* dice::bf::ai::BAPConLineOfFire::BAPConLineOfFire(dice::ref2::Pos3 const&, bool) */

void __thiscall
dice::bf::ai::BAPConLineOfFire::BAPConLineOfFire(BAPConLineOfFire *this,Pos3 *param_1,bool param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c5c0;
  *(undefined4 *)(this + 8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  this[0x14] = (BAPConLineOfFire)0x1;
  *(undefined4 *)(this + 0x10) = uVar1;
  this[0x15] = (BAPConLineOfFire)param_2;
  return;
}

