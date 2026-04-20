/*
 * Program: Battlefield 1942
 * Function: _NTSLengthSB
 * Entry: 00270cf0
 * Naming: semantic
 */


longlong _NTSLengthSB(char *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (0 < (int)param_2) {
    do {
      if (*param_1 == '\0') {
        return lVar1 + 1;
      }
      lVar1 = lVar1 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return -1;
}


