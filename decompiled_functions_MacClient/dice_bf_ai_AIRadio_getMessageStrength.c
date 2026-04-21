/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::getMessageStrength
 * Entry: 00728e0c
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::getMessageStrength(dice::bf::menu::RadioMessage, int) const */

double __thiscall dice::bf::ai::AIRadio::getMessageStrength(AIRadio *this,int param_2,int param_3)

{
  return (double)*(float *)(*(int *)(*(int *)(this + 4) + param_3 * 4) + param_2 * 4);
}


