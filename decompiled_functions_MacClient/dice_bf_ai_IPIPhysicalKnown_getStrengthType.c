/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getStrengthType
 * Entry: 008dd734
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getStrengthType() */

undefined4 __thiscall dice::bf::ai::IPIPhysicalKnown::getStrengthType(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18);
}


