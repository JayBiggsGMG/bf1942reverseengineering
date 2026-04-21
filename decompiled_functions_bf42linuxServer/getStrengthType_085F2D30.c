// Original: getStrengthType
// Cleaned: getStrengthType
// Address: 0x085F2D30


/* dice::bf::ai::IPIPhysicalReal::getStrengthType() */

undefined4 __thiscall dice::bf::ai::IPIPhysicalReal::getStrengthType(IPIPhysicalReal *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18);
}

