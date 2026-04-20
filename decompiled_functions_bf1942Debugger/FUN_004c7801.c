/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7801
 * Entry: 004c7801
 * Naming: address-based
 */


bool FUN_004c7801(void)

{
  int iVar1;
  SOCKET in_ECX;
  char local_8 [4];
  
  local_8[0] = '\x01';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  iVar1 = setsockopt(in_ECX,6,1,local_8,4);
  return iVar1 != -1;
}


