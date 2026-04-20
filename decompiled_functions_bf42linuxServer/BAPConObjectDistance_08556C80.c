// Original: BAPConObjectDistance
// Cleaned: BAPConObjectDistance
// Address: 0x08556C80


/* dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance(unsigned int, float, float, bool, bool)
    */

void __thiscall
dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance
          (BAPConObjectDistance *this,uint param_1,float param_2,float param_3,bool param_4,
          bool param_5)

{
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c640;
  this[0x14] = (BAPConObjectDistance)param_4;
  *(float *)(this + 0x10) = param_3 * param_3;
  *(float *)(this + 0xc) = param_2 * param_2;
  *(undefined4 *)(this + 4) = 0;
  this[0x15] = (BAPConObjectDistance)param_5;
  return;
}

