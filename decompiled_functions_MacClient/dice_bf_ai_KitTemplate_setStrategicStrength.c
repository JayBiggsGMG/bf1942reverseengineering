/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplate::setStrategicStrength
 * Entry: 008eb960
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplate::setStrategicStrength(int, int) */

int __thiscall
dice::bf::ai::KitTemplate::setStrategicStrength(KitTemplate *this,int param_1,int param_2)

{
  *(int *)(*(int *)this + param_1 * 4) = param_2;
  return param_2;
}


