/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::subscribeToMessage
 * Entry: 00728d10
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::subscribeToMessage(dice::bf::menu::RadioMessage) */

void __thiscall dice::bf::ai::AIRadio::subscribeToMessage(AIRadio *this,int param_2)

{
  param_2 = param_2 * 0xc;
  *(undefined1 *)(*(int *)this + param_2) = 1;
  *(float *)(*(int *)this + param_2 + 4) = 0.1;
  *(float *)(*(int *)this + param_2 + 8) = 0.5;
  return;
}


