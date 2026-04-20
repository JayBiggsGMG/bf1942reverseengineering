/*
 * Program: BF1942_r.exe
 * Function: FUN_004c0043
 * Entry: 004c0043
 * Naming: address-based
 */


char FUN_004c0043(void)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int in_EDX;
  uint local_c;
  
  local_c = 0xffff;
  if (in_ECX[3] - 5U < 0xffff) {
    local_c = in_ECX[3] - 5U;
  }
  do {
    uVar2 = in_ECX[0x1b];
    if (uVar2 < 2) {
      FUN_004bfef2();
      uVar2 = in_ECX[0x1b];
      if (uVar2 == 0) {
        if (in_EDX == 0) {
          return '\0';
        }
        FUN_004c4b02(in_ECX[0x19] - in_ECX[0x15],in_EDX == 4);
        in_ECX[0x15] = in_ECX[0x19];
        FUN_004bf877();
        if (*(int *)(*in_ECX + 0x10) == 0) {
          if (in_EDX != 4) {
            return '\0';
          }
          return '\x02';
        }
        return (in_EDX == 4) * '\x02' + '\x01';
      }
    }
    piVar1 = in_ECX + 0x19;
    *piVar1 = *piVar1 + uVar2;
    in_ECX[0x1b] = 0;
    uVar2 = in_ECX[0x15] + local_c;
    if ((*piVar1 == 0) || (uVar2 <= (uint)in_ECX[0x19])) {
      in_ECX[0x1b] = in_ECX[0x19] - uVar2;
      in_ECX[0x19] = uVar2;
      FUN_004c4b02(uVar2 - in_ECX[0x15],0);
      in_ECX[0x15] = in_ECX[0x19];
      FUN_004bf877();
      if (*(int *)(*in_ECX + 0x10) == 0) {
        return '\0';
      }
    }
    if (in_ECX[9] - 0x106U <= (uint)(in_ECX[0x19] - in_ECX[0x15])) {
      FUN_004c4b02(in_ECX[0x19] - in_ECX[0x15],0);
      in_ECX[0x15] = in_ECX[0x19];
      FUN_004bf877();
      if (*(int *)(*in_ECX + 0x10) == 0) {
        return '\0';
      }
    }
  } while( true );
}


