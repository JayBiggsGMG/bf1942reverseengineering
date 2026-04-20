/*
 * Program: BF1942_r.exe
 * Function: FUN_008feb7a
 * Entry: 008feb7a
 * Naming: address-based
 */


int FUN_008feb7a(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = (**(code **)(*in_ECX + 100))(param_1,iVar2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


