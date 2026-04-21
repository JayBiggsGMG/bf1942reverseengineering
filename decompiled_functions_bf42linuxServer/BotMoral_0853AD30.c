// Original: BotMoral
// Cleaned: BotMoral
// Address: 0x0853AD30


/* dice::bf::ai::BotMoral::BotMoral(unsigned short, float*, float**, bool*) */

void __thiscall
dice::bf::ai::BotMoral::BotMoral
          (BotMoral *this,ushort param_1,float *param_2,float **param_3,bool *param_4)

{
  *(float ***)this = param_3;
  *(bool **)(this + 4) = param_4;
  *(float **)(this + 8) = param_2;
  *(ushort *)(this + 0xc) = param_1;
  return;
}

