/*
 * Program: Battlefield 1942
 * Function: ___register_atexit
 * Entry: 007a4018
 * Naming: semantic
 */


undefined8 ___register_atexit(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = (ulonglong)DAT_00aaac40;
  if (DAT_00aaac40 == 0x40) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    DAT_00aaac40 = DAT_00aaac40 + 1;
    ___register_global_object(param_1,___atexit_forward,uVar1 * 0xc + 0xaaa940);
    uVar2 = 0;
  }
  return uVar2;
}


