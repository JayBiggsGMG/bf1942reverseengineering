/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getRadius
 * Entry: 008dd664
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getRadius() */

double __thiscall dice::bf::ai::IPIPhysicalKnown::getRadius(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (double)*(float *)(*(int *)(iVar1 + 8) + 0x14);
}


