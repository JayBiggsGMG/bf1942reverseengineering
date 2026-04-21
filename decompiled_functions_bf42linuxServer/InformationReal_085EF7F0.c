// Original: InformationReal
// Cleaned: InformationReal
// Address: 0x085EF7F0


/* dice::bf::ai::InformationReal::InformationReal(dice::bf::ai::AIObject*, unsigned int, float,
   float, float) */

void __thiscall
dice::bf::ai::InformationReal::InformationReal
          (InformationReal *this,AIObject *param_1,uint param_2,float param_3,float param_4,
          float param_5)

{
  Information::Information((Information *)this,param_1,param_4 - (param_5 + param_5));
  *(undefined ***)this = &PTR__InformationReal_0870f528;
  *(uint *)(this + 4) = param_2;
  *(float *)(this + 0x14) = param_3;
  *(float *)(this + 8) = param_5;
  *(undefined4 *)(this + 0x10) = 0x40;
  *(float *)(this + 0x18) = param_3;
  return;
}

