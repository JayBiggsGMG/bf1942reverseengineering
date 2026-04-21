/*
 * Program: Battlefield 1942
 * Function: FUN_007a5d0c
 * Entry: 007a5d0c
 * Naming: address-based
 */


undefined8 FUN_007a5d0c(void)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xffffffffe00002c2;
  for (lVar1 = FUN_007a7e28(); lVar1 != 0; lVar1 = FUN_007a7e44(lVar1)) {
    uVar2 = FUN_007a5bec(lVar1);
  }
  return uVar2;
}


