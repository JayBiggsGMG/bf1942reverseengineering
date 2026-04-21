// Original: getRadius
// Cleaned: getRadius
// Address: 0x085F26B0


/* dice::bf::ai::IPIPhysicalKnown::getRadius() */

longdouble __thiscall dice::bf::ai::IPIPhysicalKnown::getRadius(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (longdouble)*(float *)(*(int *)(iVar1 + 8) + 0x14);
}

