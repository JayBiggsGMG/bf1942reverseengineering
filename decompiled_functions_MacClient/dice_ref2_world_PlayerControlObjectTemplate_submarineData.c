/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::submarineData
 * Entry: 00159314
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::submarineData(float, float, float, float, float,
   float, float) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::submarineData
          (PlayerControlObjectTemplate *this,float param_1,float param_2,float param_3,float param_4
          ,float param_5,float param_6,float param_7)

{
  *(float *)(this + 0x280) = param_1;
  *(float *)(this + 0x284) = param_2;
  *(float *)(this + 0x288) = param_3;
  *(float *)(this + 0x28c) = param_4;
  *(float *)(this + 0x290) = param_5;
  *(float *)(this + 0x294) = param_6;
  *(float *)(this + 0x298) = param_7;
  return;
}


