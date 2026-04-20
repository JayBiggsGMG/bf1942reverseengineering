// Original: getMaxHealth
// Cleaned: getMaxHealth
// Address: 0x085F29D0


/* dice::bf::ai::IPIPhysicalReal::getMaxHealth() */

longdouble __thiscall dice::bf::ai::IPIPhysicalReal::getMaxHealth(IPIPhysicalReal *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(this + 4) + 0x20),1);
  return (longdouble)*(float *)(*(int *)(iVar1 + 8) + 4);
}

