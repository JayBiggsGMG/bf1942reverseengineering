// Original: getVolume
// Cleaned: getVolume
// Address: 0x085F2D60


/* dice::bf::ai::IPIPhysicalReal::getVolume() */

longdouble __thiscall dice::bf::ai::IPIPhysicalReal::getVolume(IPIPhysicalReal *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (longdouble)*(float *)(*(int *)(iVar1 + 8) + 0xc);
}

