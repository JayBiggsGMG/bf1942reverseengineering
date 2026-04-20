// Original: getMass
// Cleaned: getMass
// Address: 0x085F2810


/* dice::bf::ai::IPIPhysicalKnown::getMass() */

longdouble __thiscall dice::bf::ai::IPIPhysicalKnown::getMass(IPIPhysicalKnown *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (longdouble)*(float *)(*(int *)(iVar1 + 8) + 8);
}

