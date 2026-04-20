/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0764
 * Entry: 0040524a
 * Naming: address-based
 */


void thunk_FUN_004a0764(int param_1,int param_2,int param_3)

{
  char *_Str;
  LPCSTR lpString;
  size_t c;
  int in_ECX;
  
  if (*(char *)(DAT_00c1c248 + 0x2dc) == '\0') {
    if (*(char *)(in_ECX + 0x28) != '\0') {
      lpString = (LPCSTR)(param_3 + 4);
      _Str = lpString;
      if (0xf < *(uint *)(param_3 + 0x18)) {
        _Str = *(char **)lpString;
        lpString = *(LPCSTR *)lpString;
      }
      c = strlen(_Str);
      TextOutA(*(HDC *)(in_ECX + 0x10),param_1 + 0xd,param_2 + 0x1e,lpString,c);
    }
  }
  else {
    (**(code **)(**(int **)(in_ECX + 8) + 0x10))((float)param_1,(float)param_2,param_3);
  }
  return;
}


