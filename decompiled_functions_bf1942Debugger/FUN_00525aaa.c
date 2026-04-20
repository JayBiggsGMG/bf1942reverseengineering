/*
 * Program: BF1942_r.exe
 * Function: FUN_00525aaa
 * Entry: 00525aaa
 * Naming: address-based
 */


undefined4 FUN_00525aaa(void *param_1,undefined4 *param_2)

{
  size_t _Size;
  undefined4 *puVar1;
  void *_Dst;
  
  _Size = (size_t)param_2;
  if ((param_1 != (void *)0x0) && (param_2 != (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x8c);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 3;
      param_2 = puVar1;
      _Dst = (void *)thunk_FUN_00494ed3(_Size);
      puVar1[0x21] = _Dst;
      if (_Dst != (void *)0x0) {
        memcpy(_Dst,param_1,_Size);
        puVar1[0x22] = _Size;
        *(undefined1 *)(puVar1 + 1) = 0;
        FUN_0052583d(&param_2);
        return 1;
      }
      thunk_FUN_00494f3a(puVar1);
    }
  }
  return 0;
}


