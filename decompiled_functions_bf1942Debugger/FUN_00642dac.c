/*
 * Program: BF1942_r.exe
 * Function: FUN_00642dac
 * Entry: 00642dac
 * Naming: address-based
 */


void FUN_00642dac(void)

{
  HANDLE pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  *in_ECX = pvVar1;
  return;
}


