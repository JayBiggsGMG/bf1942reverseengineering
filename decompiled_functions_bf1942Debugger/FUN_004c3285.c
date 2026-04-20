/*
 * Program: BF1942_r.exe
 * Function: FUN_004c3285
 * Entry: 004c3285
 * Naming: address-based
 */


int * FUN_004c3285(char *param_1,char *param_2,char *param_3,int *param_4,int param_5,int param_6,
                  int param_7,int param_8,int param_9)

{
  int *_Dst;
  char *in_ECX;
  int iVar1;
  int in_EDX;
  int *piVar2;
  
  FUN_004c778c();
  _Dst = malloc(0x39c);
  if (_Dst != (int *)0x0) {
    memset(_Dst,0,0x39c);
    strcpy((char *)(_Dst + 0x59),param_1);
    if (param_2 != (char *)0x0) {
      strcpy((char *)(_Dst + 0x99),param_2);
    }
    strcpy((char *)(_Dst + 0x79),param_3);
    strcpy((char *)(_Dst + 0xba),in_ECX);
    _Dst[0xda] = in_EDX;
    piVar2 = _Dst + 0xdb;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = *param_4;
      param_4 = param_4 + 1;
      piVar2 = piVar2 + 1;
    }
    _Dst[0xe4] = 1;
    _Dst[1] = 1;
    _Dst[0xe6] = 0;
    iVar1 = FUN_004cc823();
    if (iVar1 != 0) {
      iVar1 = FUN_004cae93();
      if (iVar1 != 0) {
        iVar1 = FUN_004cbcde();
        if (iVar1 != 0) {
          iVar1 = FUN_004cbd2a(in_EDX);
          if (iVar1 != 0) {
            _Dst[3] = param_5;
            _Dst[5] = param_7;
            _Dst[4] = param_6;
            _Dst[6] = param_8;
            if (param_6 == 0) {
              FUN_004c20b5();
            }
            else {
              FUN_004cc0e8(_Dst + 7,"USRIP");
            }
            if (param_9 == 0) {
              return _Dst;
            }
            do {
              FUN_004c1fee(0);
              FUN_004c7784();
            } while (_Dst[1] != 0);
            if (*_Dst != 0) {
              return _Dst;
            }
            FUN_004c21a9();
            return (int *)0x0;
          }
          FUN_004cbde0();
        }
        FUN_004caeb9();
      }
      FUN_004cc878();
    }
    free(_Dst);
    WSACleanup();
  }
  return (int *)0x0;
}


