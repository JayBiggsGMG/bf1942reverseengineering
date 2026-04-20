/*
 * Program: BF1942_r.exe
 * Function: FUN_00578e1e
 * Entry: 00578e1e
 * Naming: address-based
 */


void FUN_00578e1e(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar2 = in_ECX[0x31];
  iVar1 = thunk_FUN_0049cdff();
  if (iVar1 != 0) {
    iVar1 = (in_ECX[0x3a] + 1) % 2;
    in_ECX[0x3a] = iVar1;
    in_ECX[0x31] = (int)(in_ECX + iVar1 * 4 + 0x32);
    for (piVar3 = *(int **)(iVar2 + 4); piVar3 != *(int **)(iVar2 + 8); piVar3 = piVar3 + 1) {
      if ((*(byte *)(*piVar3 + 5) & 4) != 0) {
        (**(code **)(*(int *)*piVar3 + 0x18))();
        if (*piVar3 == in_ECX[7]) {
          in_ECX[7] = 0;
        }
      }
    }
    thunk_FUN_0042dbc5(0,0);
    iVar2 = thunk_FUN_0049cdff();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00578e9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*in_ECX + 0x60))();
      return;
    }
  }
  return;
}


