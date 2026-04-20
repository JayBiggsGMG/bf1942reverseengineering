/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1985
 * Entry: 004d1985
 * Naming: address-based
 */


void FUN_004d1985(void *param_1,size_t param_2)

{
  int unaff_ESI;
  size_t _Size;
  
  if (*(int *)(unaff_ESI + 0xe0) < 10) {
    _Size = 10 - *(int *)(unaff_ESI + 0xe0);
    if ((int)param_2 <= (int)_Size) {
      _Size = param_2;
    }
    memcpy((void *)(unaff_ESI + 0xd4 + *(int *)(unaff_ESI + 0xe0)),param_1,_Size);
    *(int *)(unaff_ESI + 0xe0) = *(int *)(unaff_ESI + 0xe0) + _Size;
    *(undefined1 *)(*(int *)(unaff_ESI + 0xe0) + 0xd4 + unaff_ESI) = 0;
  }
  return;
}


