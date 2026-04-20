// Original: BAPConObjectMoved
// Cleaned: BAPConObjectMoved
// Address: 0x08558BE0


/* dice::bf::ai::BAPConObjectMoved::BAPConObjectMoved(unsigned int, float) */

void __thiscall
dice::bf::ai::BAPConObjectMoved::BAPConObjectMoved
          (BAPConObjectMoved *this,uint param_1,float param_2)

{
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_0870c7a8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(float *)(this + 0x18) = param_2 * param_2;
  return;
}

