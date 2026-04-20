/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Submarine::setSubValues
 * Entry: 00462724
 * Naming: semantic
 */


/* dice::bf::menu::Submarine::setSubValues(int, float, float, float) */

void __thiscall
dice::bf::menu::Submarine::setSubValues
          (Submarine *this,int param_1,float param_2,float param_3,float param_4)

{
  *(int *)(this + 0x28) = param_1;
  *(float *)(this + 0x14) = param_2;
  *(float *)(this + 0x18) = param_3;
  *(float *)(this + 0x1c) = param_4;
  return;
}


