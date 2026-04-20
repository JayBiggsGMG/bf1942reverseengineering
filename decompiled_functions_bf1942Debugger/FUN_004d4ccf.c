/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4ccf
 * Entry: 004d4ccf
 * Naming: address-based
 */


int FUN_004d4ccf(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)thunk_FUN_00420276();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
    if (iVar2 != 0) break;
    piVar1 = (int *)thunk_FUN_00420276();
  }
  return iVar2;
}


