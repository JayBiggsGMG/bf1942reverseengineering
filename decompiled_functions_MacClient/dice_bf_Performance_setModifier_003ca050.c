/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::setModifier
 * Entry: 003ca050
 * Naming: semantic
 */


/* dice::bf::Performance::setModifier(unsigned int, unsigned int, float) */

void dice::bf::Performance::setModifier(uint param_1,uint param_2,float param_3)

{
  int *piVar1;
  undefined8 in_r5;
  
  if (param_2 < *(uint *)(param_1 + 8)) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + param_2 * 4);
    (**(code **)(*piVar1 + 0x20))((double)param_3,piVar1,in_r5);
  }
  return;
}


