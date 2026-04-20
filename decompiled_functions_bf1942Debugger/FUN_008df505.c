/*
 * Program: BF1942_r.exe
 * Function: FUN_008df505
 * Entry: 008df505
 * Naming: address-based
 */


int FUN_008df505(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  iVar1 = FUN_00831b53();
  iVar1 = (iVar2 - param_1) - iVar1;
  if (0 < iVar1) {
    iVar1 = 0;
  }
  iVar2 = FUN_00831b53();
  in_ECX[2] = iVar2;
  return iVar1 + param_1;
}


