// Original: BAPConObjectDistance
// Cleaned: BAPConObjectDistance
// Address: 0x08556C40


/* dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance(unsigned int, float, bool, bool) */

void __thiscall
dice::bf::ai::BAPConObjectDistance::BAPConObjectDistance
          (BAPConObjectDistance *this,uint param_1,float param_2,bool param_3,bool param_4)

{
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c640;
  this[0x14] = (BAPConObjectDistance)param_3;
  *(float *)(this + 0x10) = param_2 * param_2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0xe0ad78ec;
  this[0x15] = (BAPConObjectDistance)param_4;
  return;
}

