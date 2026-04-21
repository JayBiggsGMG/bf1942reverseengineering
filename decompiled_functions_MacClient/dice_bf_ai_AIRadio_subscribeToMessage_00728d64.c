/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::subscribeToMessage
 * Entry: 00728d64
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::subscribeToMessage(dice::bf::menu::RadioMessage, float) */

void __thiscall dice::bf::ai::AIRadio::subscribeToMessage(double param_1,AIRadio *this,int param_3)

{
  param_3 = param_3 * 0xc;
  *(undefined1 *)(*(int *)this + param_3) = 1;
  *(float *)(*(int *)this + param_3 + 4) = (float)(1.0 / param_1);
  *(float *)(*(int *)this + param_3 + 8) = 0.5;
  return;
}


