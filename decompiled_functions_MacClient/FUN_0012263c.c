/*
 * Program: Battlefield 1942
 * Function: FUN_0012263c
 * Entry: 0012263c
 * Naming: address-based
 */


ulonglong FUN_0012263c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3304e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


