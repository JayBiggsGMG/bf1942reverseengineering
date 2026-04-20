/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::System
 * Entry: 0052eb80
 * Naming: semantic
 */


/* dice::meme::System::System(float, float) */

void __thiscall dice::meme::System::System(System *this,float param_1,float param_2)

{
  undefined8 in_r4;
  undefined8 in_r5;
  
  *(undefined ***)this = &PTR__RuntimeObject_009334ac;
  *(undefined ***)this = &PTR__System_00933500;
  *(float *)(this + 0xc) = -param_1 * 0.5;
  *(float *)(this + 0x10) = -param_2 * 0.5;
  *(float *)(this + 0x14) = param_1;
  *(float *)(this + 0x18) = param_2;
  *(float *)(this + 0x1c) = 0.0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  Mode::Mode((Mode *)0x4000000000000000,0x4000000000000000,(longlong)(int)this + 0x2c,in_r4,in_r5,1)
  ;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  return;
}


