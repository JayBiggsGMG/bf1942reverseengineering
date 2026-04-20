/*
 * Program: BF1942_r.exe
 * Function: FUN_006e459b
 * Entry: 006e459b
 * Naming: address-based
 */


int FUN_006e459b(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x30))();
  iVar2 = (**(code **)(*in_ECX + 0x2c))();
  return iVar1 - iVar2;
}


