/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getMass
 * Entry: 008dd7b4
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getMass() */

double __thiscall dice::bf::ai::IPIPhysicalKnown::getMass(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (double)*(float *)(*(int *)(iVar1 + 8) + 8);
}


