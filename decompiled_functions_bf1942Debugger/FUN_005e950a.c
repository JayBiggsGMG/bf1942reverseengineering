/*
 * Program: BF1942_r.exe
 * Function: FUN_005e950a
 * Entry: 005e950a
 * Naming: address-based
 */


void FUN_005e950a(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int local_8;
  
  iVar3 = (int)param_2;
  piVar1 = (int *)(in_ECX + 0x634 + (int)param_2 * 4);
  piVar4 = (int *)(in_ECX + 0x234 + (int)param_2 * 4);
  *piVar4 = 0;
  *piVar1 = (int)param_1;
  local_8 = (int)param_2;
  param_1 = (int *)(in_ECX + 0x638 + (int)param_2 * 4);
  param_2 = piVar1;
  do {
    piVar1 = (int *)*param_2;
    if ((piVar1 == (int *)0x0) || (iVar2 = *piVar4, iVar2 == 2)) {
LAB_005e9562:
      param_2 = param_2 + -1;
      piVar4 = piVar4 + -1;
      local_8 = local_8 + -1;
      *piVar4 = *piVar4 + 1;
      param_1 = param_1 + -1;
    }
    else {
      if (*piVar1 == 0) {
        FUN_005e6ea2(piVar1 + 7);
        goto LAB_005e9562;
      }
      local_8 = local_8 + 1;
      param_2 = param_2 + 1;
      piVar4 = piVar4 + 1;
      *param_1 = piVar1[iVar2];
      *piVar4 = 0;
      param_1 = param_1 + 1;
    }
    if (local_8 < iVar3) {
      return;
    }
  } while( true );
}


