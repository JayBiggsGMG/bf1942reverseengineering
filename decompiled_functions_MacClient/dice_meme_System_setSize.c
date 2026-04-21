/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::setSize
 * Entry: 0052f488
 * Naming: semantic
 */


/* dice::meme::System::setSize(float, float) */

void __thiscall dice::meme::System::setSize(System *this,float param_1,float param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = *(undefined4 *)(this + 0x14);
  local_c = *(undefined4 *)(this + 0x18);
  *(float *)(this + 0xc) = -param_1 * 0.5;
  *(float *)(this + 0x10) = -param_2 * 0.5;
  *(float *)(this + 0x14) = param_1;
  *(float *)(this + 0x18) = param_2;
  (**(code **)(*(int *)this + 0xbc))((longlong)(int)this,&local_10,(longlong)(int)this + 0x14);
  return;
}


