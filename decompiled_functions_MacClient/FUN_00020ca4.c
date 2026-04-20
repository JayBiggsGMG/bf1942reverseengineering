/*
 * Program: Battlefield 1942
 * Function: FUN_00020ca4
 * Entry: 00020ca4
 * Naming: address-based
 */


ulonglong FUN_00020ca4(ulonglong param_1)

{
  ulonglong uVar1;
  
  if ((param_1 & param_1 - 1) != 0) {
    do {
      uVar1 = param_1;
      param_1 = uVar1 & uVar1 - 1;
    } while (param_1 != 0);
    return (uVar1 & 0x7fffffff) << 1;
  }
  return param_1;
}


