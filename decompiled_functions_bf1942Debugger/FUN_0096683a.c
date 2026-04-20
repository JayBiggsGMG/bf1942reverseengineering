/*
 * Program: BF1942_r.exe
 * Function: FUN_0096683a
 * Entry: 0096683a
 * Naming: address-based
 */


char * FUN_0096683a(char *param_1)

{
  uint in_EAX;
  char *in_ECX;
  uint _Size;
  uint local_c;
  
  if (0x1ff < in_EAX) {
    local_c = 7;
    do {
      _Size = 0x100 << ((byte)local_c & 0x1f);
      if (_Size <= in_EAX) {
        do {
          *in_ECX = '\0';
          in_EAX = in_EAX - _Size;
          in_ECX[1] = (byte)local_c - 8;
          memcpy(in_ECX + 2,param_1,_Size);
          param_1 = param_1 + _Size;
          in_ECX = in_ECX + 2 + _Size;
        } while (_Size <= in_EAX);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  if (0x117 < in_EAX) {
    local_c = in_EAX / 0x118;
    do {
      *in_ECX = '\0';
      in_EAX = in_EAX - 0x118;
      in_ECX[1] = -8;
      memcpy(in_ECX + 2,param_1,0x118);
      param_1 = param_1 + 0x118;
      in_ECX = in_ECX + 0x11a;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  if (in_EAX < 0x20) {
    if (in_EAX != 0) {
      *in_ECX = (char)in_EAX;
      in_ECX = in_ECX + 1;
      do {
        *in_ECX = *param_1;
        in_ECX = in_ECX + 1;
        param_1 = param_1 + 1;
        in_EAX = in_EAX - 1;
      } while (in_EAX != 0);
    }
  }
  else {
    *in_ECX = '\0';
    in_ECX[1] = (char)in_EAX + -0x20;
    in_ECX = in_ECX + 2;
    do {
      *in_ECX = *param_1;
      in_ECX = in_ECX + 1;
      param_1 = param_1 + 1;
      in_EAX = in_EAX - 1;
    } while (in_EAX != 0);
  }
  return in_ECX;
}


