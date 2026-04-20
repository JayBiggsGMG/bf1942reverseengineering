/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2b01
 * Entry: 004d2b01
 * Naming: address-based
 */


bool FUN_004d2b01(int param_1)

{
  void *pvVar1;
  size_t _NewSize;
  int unaff_EDI;
  bool bVar2;
  
  if ((unaff_EDI == 0) || (param_1 < 1)) {
    bVar2 = false;
  }
  else {
    _NewSize = *(int *)(unaff_EDI + 8) + param_1;
    pvVar1 = realloc(*(void **)(unaff_EDI + 4),_NewSize);
    bVar2 = pvVar1 != (void *)0x0;
    if (bVar2) {
      *(void **)(unaff_EDI + 4) = pvVar1;
      *(size_t *)(unaff_EDI + 8) = _NewSize;
    }
  }
  return bVar2;
}


