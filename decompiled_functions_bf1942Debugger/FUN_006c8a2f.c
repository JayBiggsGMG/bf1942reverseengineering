/*
 * Program: BF1942_r.exe
 * Function: FUN_006c8a2f
 * Entry: 006c8a2f
 * Naming: address-based
 */


undefined4 FUN_006c8a2f(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  while( true ) {
    if (iVar1 == *(int *)(in_ECX + 0x2c)) {
      return 0;
    }
    if (*(int *)(iVar1 + 4) == param_1) break;
    iVar1 = iVar1 + 0x28;
  }
  FUN_006c7872(iVar1);
  return 1;
}


