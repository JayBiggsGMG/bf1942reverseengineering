/*
 * Program: BF1942_r.exe
 * Function: FUN_0073f569
 * Entry: 0073f569
 * Naming: address-based
 */


void FUN_0073f569(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = param_1;
  (**(code **)(*DAT_00c4d2b0 + 0x18))(-(uint)(param_1 != 0) & param_1 + 0x14U);
  piVar2 = *(int **)(in_ECX + 100);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x68)) {
      return;
    }
    if (*piVar2 == iVar1) break;
    piVar2 = piVar2 + 1;
  }
  FUN_0073f2d6(&param_1,piVar2);
  iVar1 = (**(code **)(*(int *)(*piVar2 + 0x10) + 0x10))();
  DAT_00d061e0 = DAT_00d061e0 - iVar1;
  DAT_00d061e4 = DAT_00d061e4 + -1;
  return;
}


