/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd756
 * Entry: 005bd756
 * Naming: address-based
 */


void FUN_005bd756(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  
  iVar2 = (**(code **)(*in_EDX + 8))(0xc378);
  if (iVar2 != 0) {
    piVar1 = (int *)in_EDX[0x13];
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (((iVar2 == 0x9494) || (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 == 0x9497)) ||
       (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 == 0x9499)) {
      (**(code **)(*in_ECX + 0x50))();
    }
    else {
      iVar2 = (**(code **)(*in_EDX + 8))(0xc4c5);
      if (iVar2 == 0) {
        for (iVar2 = (**(code **)(*in_EDX + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
          FUN_005bd756();
        }
      }
    }
  }
  return;
}


