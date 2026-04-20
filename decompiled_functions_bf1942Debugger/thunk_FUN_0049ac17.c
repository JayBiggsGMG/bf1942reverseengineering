/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049ac17
 * Entry: 00404cb4
 * Naming: address-based
 */


void thunk_FUN_0049ac17(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 *in_EDX;
  
  memcpy(in_EDX + 1,in_ECX + 7,0x10);
  memcpy(in_EDX + 5,in_ECX + 10,0x10);
  memcpy(in_EDX + 9,in_ECX + 0xd,0x10);
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    *in_EDX = 3;
    memcpy(in_EDX + 0x10,in_ECX + 4,0xc);
  }
  else {
    if (iVar1 == 1) {
      *in_EDX = 1;
      memcpy(in_EDX + 0xd,in_ECX + 1,0xc);
      in_EDX[0x13] = in_ECX[0x10];
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      *in_EDX = 2;
      memcpy(in_EDX + 0xd,in_ECX + 1,0xc);
      memcpy(in_EDX + 0x10,in_ECX + 4,0xc);
      in_EDX[0x14] = in_ECX[0x11];
      in_EDX[0x18] = in_ECX[0x15];
      in_EDX[0x19] = in_ECX[0x16];
    }
    in_EDX[0x15] = in_ECX[0x12];
    in_EDX[0x16] = in_ECX[0x13];
    in_EDX[0x17] = in_ECX[0x14];
  }
  return;
}


