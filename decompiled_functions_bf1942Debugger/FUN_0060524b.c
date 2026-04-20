/*
 * Program: BF1942_r.exe
 * Function: FUN_0060524b
 * Entry: 0060524b
 * Naming: address-based
 */


bool FUN_0060524b(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = (**(code **)(*(int *)*in_ECX + 0x10))(&stack0x00000004,4);
  return iVar1 == 4;
}


