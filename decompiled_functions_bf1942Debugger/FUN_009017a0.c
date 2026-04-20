/*
 * Program: BF1942_r.exe
 * Function: FUN_009017a0
 * Entry: 009017a0
 * Naming: address-based
 */


undefined4 FUN_009017a0(void)

{
  int iVar1;
  int *in_ECX;
  
  while( true ) {
    iVar1 = FUN_009005de();
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = (**(code **)(*in_ECX + 4))();
    if (iVar1 == 0) break;
    in_ECX = (int *)(**(code **)(*in_ECX + 4))();
  }
  return 0;
}


