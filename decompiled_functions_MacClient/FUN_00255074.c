/*
 * Program: Battlefield 1942
 * Function: FUN_00255074
 * Entry: 00255074
 * Naming: address-based
 */


ulonglong FUN_00255074(void)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*dice::ref2::rend::renderer + 8))(dice::ref2::rend::renderer,1100000);
  if ((uVar1 & 0xffffffff) == 0) {
    uVar1 = 0;
  }
  return uVar1;
}


