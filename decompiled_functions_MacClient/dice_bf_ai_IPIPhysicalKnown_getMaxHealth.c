/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getMaxHealth
 * Entry: 0066adc8
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getMaxHealth() */

double __thiscall dice::bf::ai::IPIPhysicalKnown::getMaxHealth(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (double)*(float *)(*(int *)(iVar1 + 8) + 4);
}


