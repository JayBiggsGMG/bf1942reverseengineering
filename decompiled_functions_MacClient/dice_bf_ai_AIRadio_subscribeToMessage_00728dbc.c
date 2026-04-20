/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::subscribeToMessage
 * Entry: 00728dbc
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::subscribeToMessage(dice::bf::menu::RadioMessage, float, float) */

void __thiscall
dice::bf::ai::AIRadio::subscribeToMessage(double param_1,double param_2,AIRadio *this,int param_4)

{
  param_4 = param_4 * 0xc;
  *(undefined1 *)(*(int *)this + param_4) = 1;
  *(float *)(*(int *)this + param_4 + 4) = (float)(1.0 / param_1);
  *(float *)(*(int *)this + param_4 + 8) = (float)param_2;
  return;
}


