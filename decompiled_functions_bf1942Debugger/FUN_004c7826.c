/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7826
 * Entry: 004c7826
 * Naming: address-based
 */


bool FUN_004c7826(void)

{
  int iVar1;
  SOCKET in_ECX;
  char local_8 [4];
  
  iVar1 = setsockopt(in_ECX,0xffff,0x1002,local_8,4);
  return iVar1 != -1;
}


