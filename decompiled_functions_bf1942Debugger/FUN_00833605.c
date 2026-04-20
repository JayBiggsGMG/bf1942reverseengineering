/*
 * Program: BF1942_r.exe
 * Function: FUN_00833605
 * Entry: 00833605
 * Naming: address-based
 */


void FUN_00833605(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)*in_ECX + 0x34))();
  if (piVar1 == (int *)0x0) {
    puVar3 = DAT_00d350f0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0,param_1);
  }
  return;
}


