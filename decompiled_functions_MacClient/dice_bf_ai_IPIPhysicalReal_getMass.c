/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::getMass
 * Entry: 008ddbf4
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::getMass() */

double __thiscall dice::bf::ai::IPIPhysicalReal::getMass(IPIPhysicalReal *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (double)*(float *)(*(int *)(iVar1 + 8) + 8);
}


