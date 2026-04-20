/*
 * Program: Battlefield 1942
 * Function: FUN_007aae70
 * Entry: 007aae70
 * Naming: address-based
 */


int FUN_007aae70(uint *param_1)

{
  int iVar1;
  
  _putchar(10);
  if (DAT_00950c60 != param_1[0x54]) {
    _printf("%d");
  }
  iVar1 = 0;
  if (0 < (int)param_1[0x54]) {
    do {
      iVar1 = iVar1 + 1;
      _printf("  | ");
    } while (iVar1 < (int)param_1[0x54]);
  }
  iVar1 = _printf("-HIDPrintElement = {t: 0x%lX, u:%ld:%ld, c: %ld, name: \"%s\", d: %ld}.",
                  (ulonglong)*param_1,(ulonglong)param_1[1],(ulonglong)param_1[2],
                  (ulonglong)param_1[3],param_1 + 0xd,(ulonglong)param_1[0x54]);
  _fflush((FILE *)(PTR_DAT_00951788 + 0x58));
  return iVar1;
}


