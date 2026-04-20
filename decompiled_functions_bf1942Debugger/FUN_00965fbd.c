/*
 * Program: BF1942_r.exe
 * Function: FUN_00965fbd
 * Entry: 00965fbd
 * Naming: address-based
 */


char * FUN_00965fbd(void)

{
  char *in_EAX;
  uint in_ECX;
  char *in_EDX;
  uint _Size;
  int local_c;
  char *local_8;
  
  local_8 = in_EAX;
  if (0x1ff < in_ECX) {
    local_c = 6;
    for (; 0x7fff < in_ECX; in_ECX = in_ECX - 0x8000) {
      *in_EDX = '\0';
      in_EDX[1] = -1;
      memcpy(in_EDX + 2,local_8,0x8000);
      in_EDX = in_EDX + 0x8002;
      local_8 = local_8 + 0x8000;
    }
    _Size = 0x4000;
    do {
      if (_Size <= in_ECX) {
        *in_EDX = '\0';
        in_ECX = in_ECX - _Size;
        in_EDX[1] = (char)local_c + -8;
        memcpy(in_EDX + 2,local_8,_Size);
        in_EDX = in_EDX + 2 + _Size;
        local_8 = local_8 + _Size;
      }
      _Size = _Size >> 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  for (; 0x117 < in_ECX; in_ECX = in_ECX - 0x118) {
    *in_EDX = '\0';
    in_EDX[1] = -8;
    memcpy(in_EDX + 2,local_8,0x118);
    in_EDX = in_EDX + 0x11a;
    local_8 = local_8 + 0x118;
  }
  if (in_ECX < 0x20) {
    if (in_ECX != 0) {
      *in_EDX = (char)in_ECX;
      in_EDX = in_EDX + 1;
      do {
        *in_EDX = *local_8;
        in_EDX = in_EDX + 1;
        local_8 = local_8 + 1;
        in_ECX = in_ECX - 1;
      } while (in_ECX != 0);
    }
  }
  else {
    *in_EDX = '\0';
    in_EDX[1] = (char)in_ECX + -0x20;
    in_EDX = in_EDX + 2;
    do {
      *in_EDX = *local_8;
      in_EDX = in_EDX + 1;
      local_8 = local_8 + 1;
      in_ECX = in_ECX - 1;
    } while (in_ECX != 0);
  }
  return in_EDX;
}


