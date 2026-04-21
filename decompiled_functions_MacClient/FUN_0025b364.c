/*
 * Program: Battlefield 1942
 * Function: FUN_0025b364
 * Entry: 0025b364
 * Naming: address-based
 */


ulonglong FUN_0025b364(void)

{
  int *piVar2;
  ulonglong uVar1;
  
  piVar2 = (int *)FUN_00255074();
  uVar1 = (**(code **)(*piVar2 + 0x1ec))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


