/*
 * Program: Battlefield 1942
 * Function: FUN_007a75d0
 * Entry: 007a75d0
 * Naming: address-based
 */


undefined8 FUN_007a75d0(int param_1,ulonglong param_2)

{
  undefined8 uVar1;
  
  if (((param_2 & 2) != 0) && (param_1 - 1U < 4)) {
    return 1;
  }
  if (((param_2 & 4) != 0) && (param_1 == 0x81)) {
    return 1;
  }
  if (((param_2 & 8) != 0) && (param_1 == 0x101)) {
    return 1;
  }
  if (((param_2 & 0x10) == 0) || (uVar1 = 1, param_1 != 0x201)) {
    uVar1 = 0;
  }
  return uVar1;
}


