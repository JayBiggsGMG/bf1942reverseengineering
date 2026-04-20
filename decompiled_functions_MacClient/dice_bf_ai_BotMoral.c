/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMoral::BotMoral
 * Entry: 00706834
 * Naming: semantic
 */


/* dice::bf::ai::BotMoral::BotMoral(unsigned short, float*, float**, __bool8*) */

void __thiscall
dice::bf::ai::BotMoral::BotMoral
          (BotMoral *this,ushort param_1,float *param_2,float **param_3,__bool8 *param_4)

{
  *(float ***)this = param_3;
  *(__bool8 **)(this + 4) = param_4;
  *(float **)(this + 8) = param_2;
  *(ushort *)(this + 0xc) = param_1;
  return;
}


