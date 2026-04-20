// Original: getBestArmour
// Cleaned: getBestArmour
// Address: 0x085F2780


/* dice::bf::ai::IPIPhysicalKnown::getBestArmour() */

longdouble __thiscall dice::bf::ai::IPIPhysicalKnown::getBestArmour(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (longdouble)*(float *)(*(int *)(iVar1 + 8) + 0x10);
}

