/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004202ba
 * Entry: 00407f4f
 * Naming: address-based
 */


void thunk_FUN_004202ba(void)

{
  int iVar1;
  int *piVar2;
  
  do {
    piVar2 = (int *)thunk_FUN_00420276();
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = (**(code **)(*piVar2 + 8))(0xc4c5);
  } while (iVar1 == 0);
  return;
}


