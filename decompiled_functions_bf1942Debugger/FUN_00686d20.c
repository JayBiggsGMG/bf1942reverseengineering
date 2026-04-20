/*
 * Program: BF1942_r.exe
 * Function: FUN_00686d20
 * Entry: 00686d20
 * Naming: address-based
 */


void FUN_00686d20(int *param_1)

{
  int *piVar1;
  
  thunk_FUN_0049c0f6("deleteObject",&DAT_00bfe020);
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x58))();
    if (param_1 == piVar1) {
      FUN_006b4568();
      FUN_006b5795();
    }
    FUN_006b4568();
    FUN_006b4941();
    (**(code **)(*param_1 + 0x14))();
    piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x58))();
    if (param_1 == piVar1) {
      (**(code **)(*DAT_00c285d4 + 0x5c))(0);
    }
  }
  thunk_FUN_0049c128();
  return;
}


