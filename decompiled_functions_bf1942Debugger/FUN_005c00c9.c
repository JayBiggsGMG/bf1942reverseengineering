/*
 * Program: BF1942_r.exe
 * Function: FUN_005c00c9
 * Entry: 005c00c9
 * Naming: address-based
 */


void FUN_005c00c9(void)

{
  int *piVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x138) == 0) && (*(int *)(in_ECX + 0x50) != 0)) {
    piVar1 = (int *)thunk_FUN_004202ba();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(0);
    }
  }
  FUN_005004da();
  return;
}


