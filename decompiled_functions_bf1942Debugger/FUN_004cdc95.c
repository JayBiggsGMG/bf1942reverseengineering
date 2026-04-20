/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdc95
 * Entry: 004cdc95
 * Naming: address-based
 */


bool FUN_004cdc95(int param_1)

{
  SOCKET s;
  int iVar1;
  bool bVar2;
  char local_8 [4];
  
  local_8[0] = '\x01';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  s = socket(2,2,0x11);
  *(SOCKET *)(param_1 + 0x88) = s;
  if (s == 0xffffffff) {
    bVar2 = true;
  }
  else {
    iVar1 = setsockopt(s,0xffff,0x20,local_8,4);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


