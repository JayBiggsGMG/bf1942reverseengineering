/*
 * Program: Battlefield 1942
 * Function: FUN_007a4420
 * Entry: 007a4420
 * Naming: address-based
 */


ulonglong FUN_007a4420(double param_1)

{
  bool bVar1;
  
  if (param_1 < 0.0) {
    return 0;
  }
  if (4294967296.0 <= param_1) {
    return 0xffffffffffffffff;
  }
  bVar1 = 2147483648.0 <= param_1;
  if (bVar1) {
    param_1 = param_1 - 2147483648.0;
  }
  if (!bVar1) {
    return (ulonglong)(uint)(int)param_1;
  }
  return (ulonglong)(uint)(int)param_1 - 0x80000000;
}


