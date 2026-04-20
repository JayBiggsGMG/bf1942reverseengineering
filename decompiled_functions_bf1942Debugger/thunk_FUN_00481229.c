/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00481229
 * Entry: 004075b3
 * Naming: address-based
 */


void thunk_FUN_00481229(void)

{
  int *piVar1;
  int in_ECX;
  
  thunk_FUN_0047f4cd(in_ECX + 0x48c);
  piVar1 = (int *)thunk_FUN_00470158();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00481242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x290))();
    return;
  }
  return;
}


