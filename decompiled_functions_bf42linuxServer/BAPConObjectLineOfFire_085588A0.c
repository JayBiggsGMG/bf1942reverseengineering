// Original: BAPConObjectLineOfFire
// Cleaned: BAPConObjectLineOfFire
// Address: 0x085588A0


/* dice::bf::ai::BAPConObjectLineOfFire::BAPConObjectLineOfFire(unsigned int, bool,
   dice::bf::ai::SoldierPose) */

void __thiscall
dice::bf::ai::BAPConObjectLineOfFire::BAPConObjectLineOfFire
          (BAPConObjectLineOfFire *this,undefined4 param_1,BAPConObjectLineOfFire param_2,
          undefined4 param_4)

{
  this[0xc] = (BAPConObjectLineOfFire)0x0;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c780;
  this[0xd] = param_2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x10) = param_4;
  return;
}

