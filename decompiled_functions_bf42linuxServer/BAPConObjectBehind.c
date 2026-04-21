// Original: BAPConObjectBehind
// Cleaned: BAPConObjectBehind
// Address: 0x085566E0


/* dice::bf::ai::BAPConObjectBehind::BAPConObjectBehind(unsigned int, float, bool) */

void __thiscall
dice::bf::ai::BAPConObjectBehind::BAPConObjectBehind
          (BAPConObjectBehind *this,uint param_1,float param_2,bool param_3)

{
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c610;
  *(float *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 4) = 0;
  this[0x10] = (BAPConObjectBehind)param_3;
  return;
}

