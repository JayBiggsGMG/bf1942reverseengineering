/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a994
 * Entry: 0056a994
 * Naming: address-based
 */


void FUN_0056a994(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) != 0) {
    piVar1 = (int *)thunk_FUN_004202ba();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(0);
    }
  }
  (**(code **)(*DAT_00c285d4 + 0x90))();
  FUN_005004da();
  return;
}


