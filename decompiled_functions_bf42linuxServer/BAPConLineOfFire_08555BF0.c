// Original: BAPConLineOfFire
// Cleaned: BAPConLineOfFire
// Address: 0x08555BF0


/* dice::bf::ai::BAPConLineOfFire::BAPConLineOfFire(dice::ref2::Pos3 const&, bool,
   dice::bf::ai::SoldierPose) */

void __thiscall
dice::bf::ai::BAPConLineOfFire::BAPConLineOfFire
          (BAPConLineOfFire *this,undefined4 *param_1,BAPConLineOfFire param_2,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_0870c5c0;
  *(undefined4 *)(this + 8) = *param_1;
  *(undefined4 *)(this + 0xc) = param_1[1];
  uVar1 = param_1[2];
  this[0x14] = (BAPConLineOfFire)0x0;
  *(undefined4 *)(this + 0x10) = uVar1;
  this[0x15] = param_2;
  *(undefined4 *)(this + 0x18) = param_4;
  return;
}

