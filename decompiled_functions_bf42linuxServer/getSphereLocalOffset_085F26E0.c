// Original: getSphereLocalOffset
// Cleaned: getSphereLocalOffset
// Address: 0x085F26E0


/* dice::bf::ai::IPIPhysicalKnown::getSphereLocalOffset() const */

undefined4 dice::bf::ai::IPIPhysicalKnown::getSphereLocalOffset(void)

{
  int *piVar1;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000008 + 4) + 0x20);
  (**(code **)(*piVar1 + 0x98))(piVar1,1);
  AIObjectPhysical::getSphereLocalOffset();
  return in_stack_00000004;
}

