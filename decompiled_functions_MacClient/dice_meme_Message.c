/*
 * Program: Battlefield 1942
 * Function: dice::meme::Message::Message
 * Entry: 005298d4
 * Naming: semantic
 */


/* dice::meme::Message::Message(int, int, float, float, float) */

void __thiscall
dice::meme::Message::Message
          (Message *this,int param_1,int param_2,float param_3,float param_4,float param_5)

{
  *(undefined4 *)this = 0;
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(float *)(this + 0xc) = param_3;
  *(float *)(this + 0x10) = param_4;
  *(float *)(this + 0x14) = param_5;
  return;
}


