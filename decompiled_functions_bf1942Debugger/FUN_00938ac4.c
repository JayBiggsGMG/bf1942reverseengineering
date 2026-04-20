/*
 * Program: BF1942_r.exe
 * Function: FUN_00938ac4
 * Entry: 00938ac4
 * Naming: address-based
 */


undefined4 FUN_00938ac4(void)

{
  undefined4 *in_ECX;
  
  if ((LPCVOID)in_ECX[2] != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)in_ECX[2]);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
  }
  if ((HANDLE)in_ECX[1] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)in_ECX[1]);
    in_ECX[1] = 0xffffffff;
  }
  if ((HANDLE)*in_ECX != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)*in_ECX);
    *in_ECX = 0xffffffff;
  }
  return 0;
}


