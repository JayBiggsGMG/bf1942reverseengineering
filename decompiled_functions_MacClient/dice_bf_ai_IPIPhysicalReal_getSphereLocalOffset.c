/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::getSphereLocalOffset
 * Entry: 008dda0c
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::getSphereLocalOffset() const */

void dice::bf::ai::IPIPhysicalReal::getSphereLocalOffset(void)

{
  int *piVar1;
  int in_r4;
  
  piVar1 = *(int **)(*(int *)(in_r4 + 4) + 0x20);
  (**(code **)(*piVar1 + 0x98))(piVar1,1);
  AIObjectPhysical::getSphereLocalOffset();
  return;
}


