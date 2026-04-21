// Original: getMaxHealth
// Cleaned: getMaxHealth
// Address: 0x085F2100


/* dice::bf::ai::IPIPhysicalDummy::getMaxHealth() */

longdouble __thiscall dice::bf::ai::IPIPhysicalDummy::getMaxHealth(IPIPhysicalDummy *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (longdouble)*(float *)(*(int *)(iVar1 + 8) + 4);
}

