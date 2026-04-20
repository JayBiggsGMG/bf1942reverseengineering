/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getVolume
 * Entry: 008dd774
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getVolume() */

double __thiscall dice::bf::ai::IPIPhysicalKnown::getVolume(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (double)*(float *)(*(int *)(iVar1 + 8) + 0xc);
}


