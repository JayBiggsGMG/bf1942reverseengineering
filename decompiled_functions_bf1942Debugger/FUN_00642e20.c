/*
 * Program: BF1942_r.exe
 * Function: FUN_00642e20
 * Entry: 00642e20
 * Naming: address-based
 */


bool FUN_00642e20(DWORD param_1)

{
  DWORD DVar1;
  undefined4 *in_ECX;
  
  DVar1 = WaitForSingleObject(*(HANDLE *)*in_ECX,param_1);
  return DVar1 == 0;
}


