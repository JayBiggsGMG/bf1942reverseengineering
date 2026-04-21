/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Information::Information
 * Entry: 00667c20
 * Naming: semantic
 */


/* dice::bf::ai::Information::Information(dice::bf::ai::AIObject*, float) */

void __thiscall
dice::bf::ai::Information::Information(Information *this,AIObject *param_1,float param_2)

{
  *(undefined ***)this = &PTR__Information_00942ff0;
  *(float *)(this + 0x1c) = param_2;
  *(AIObject **)(this + 0x20) = param_1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


