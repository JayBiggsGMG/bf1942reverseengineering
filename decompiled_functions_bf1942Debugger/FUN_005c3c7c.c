/*
 * Program: BF1942_r.exe
 * Function: FUN_005c3c7c
 * Entry: 005c3c7c
 * Naming: address-based
 */


void FUN_005c3c7c(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    if (DAT_00c285cc != (int *)0x0) {
      (**(code **)(*DAT_00c285cc + 0x10))(param_1);
    }
    (**(code **)(*param_1 + 0x20))(0xc42c,0);
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


