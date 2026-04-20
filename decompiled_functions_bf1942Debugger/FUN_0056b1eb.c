/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b1eb
 * Entry: 0056b1eb
 * Naming: address-based
 */


void FUN_0056b1eb(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x2a4);
  while( true ) {
    if (iVar2 == *(int *)(in_ECX + 0x2a8)) {
      return;
    }
    piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 4) + 8))(0xc49e);
    if (piVar1 != (int *)0x0) break;
    iVar2 = iVar2 + 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0056b21a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


