/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4578
 * Entry: 006e4578
 * Naming: address-based
 */


uint FUN_006e4578(void)

{
  DWORD DVar1;
  int in_ECX;
  
  DVar1 = GetFileSize(*(HANDLE *)(in_ECX + 0x10),(LPDWORD)0x0);
  return -(uint)(DVar1 != 0xffffffff) & DVar1;
}


