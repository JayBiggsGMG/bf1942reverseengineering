/*
 * Program: Battlefield 1942
 * Function: FUN_00365c1c
 * Entry: 00365c1c
 * Naming: address-based
 */


ulonglong FUN_00365c1c(ulonglong param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  do {
    uVar3 = uVar2;
    uVar1 = param_1 & 1;
    param_2 = param_2 + -1;
    param_1 = (param_1 << 0x20) >> 0x21;
    uVar2 = (uVar3 & 0x7fffffff | uVar1) << 1;
  } while (0 < param_2);
  return uVar3 & 0x7fffffff | uVar1;
}


