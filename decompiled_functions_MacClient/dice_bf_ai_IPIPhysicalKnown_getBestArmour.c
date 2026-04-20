/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getBestArmour
 * Entry: 008dd6f4
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getBestArmour() */

double __thiscall dice::bf::ai::IPIPhysicalKnown::getBestArmour(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (double)*(float *)(*(int *)(iVar1 + 8) + 0x10);
}


