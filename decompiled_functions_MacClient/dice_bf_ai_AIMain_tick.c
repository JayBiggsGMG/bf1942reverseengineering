/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::tick
 * Entry: 008e9abc
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::tick(float) */

void __thiscall dice::bf::ai::AIMain::tick(AIMain *this,float param_1)

{
  *(float *)(this + 8) = *(float *)(this + 8) + param_1;
  *(float *)(this + 0xc) = param_1;
  return;
}


