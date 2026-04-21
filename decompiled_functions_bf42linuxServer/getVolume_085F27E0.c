// Original: getVolume
// Cleaned: getVolume
// Address: 0x085F27E0


/* dice::bf::ai::IPIPhysicalKnown::getVolume() */

longdouble __thiscall dice::bf::ai::IPIPhysicalKnown::getVolume(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (longdouble)*(float *)(*(int *)(iVar1 + 8) + 0xc);
}

