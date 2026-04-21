// Original: BAPConObjectLineOfFire
// Cleaned: BAPConObjectLineOfFire
// Address: 0x08558840


/* dice::bf::ai::BAPConObjectLineOfFire::BAPConObjectLineOfFire(unsigned int, bool) */

void __thiscall
dice::bf::ai::BAPConObjectLineOfFire::BAPConObjectLineOfFire
          (BAPConObjectLineOfFire *this,uint param_1,bool param_2)

{
  this[0xc] = (BAPConObjectLineOfFire)0x1;
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c780;
  *(undefined4 *)(this + 4) = 0;
  this[0xd] = (BAPConObjectLineOfFire)param_2;
  return;
}

