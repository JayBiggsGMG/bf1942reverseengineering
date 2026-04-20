/*
 * Program: Battlefield 1942
 * Function: FUN_00271d2c
 * Entry: 00271d2c
 * Naming: address-based
 */


longlong FUN_00271d2c(ulonglong param_1)

{
  longlong lVar1;
  
  lVar1 = 5;
  if ((param_1 & 2) != 0) {
    lVar1 = 9;
  }
  if ((param_1 & 8) != 0) {
    lVar1 = lVar1 + 4;
  }
  if ((param_1 & 0x10) != 0) {
    lVar1 = lVar1 + 2;
  }
  if ((param_1 & 0x20) != 0) {
    lVar1 = lVar1 + 2;
  }
  return lVar1;
}


