/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9946
 * Entry: 004c9946
 * Naming: address-based
 */


void * FUN_004c9946(size_t *param_1)

{
  char cVar1;
  char *in_EAX;
  void *_Dst;
  char *_Src;
  size_t _Size;
  
  if ((in_EAX != (char *)0x0) && (*in_EAX == '\\')) {
    _Src = in_EAX + 1;
    _Size = 0;
    cVar1 = *_Src;
    while ((cVar1 != '\0' && (cVar1 != '\\'))) {
      _Size = _Size + 1;
      cVar1 = _Src[_Size];
    }
    _Dst = malloc(_Size + 1);
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,_Src,_Size);
      *(undefined1 *)((int)_Dst + _Size) = 0;
      *param_1 = _Size + 1;
      return _Dst;
    }
  }
  return (void *)0x0;
}


