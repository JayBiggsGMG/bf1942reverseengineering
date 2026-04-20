/*
 * Program: BF1942_r.exe
 * Function: FUN_005acfbf
 * Entry: 005acfbf
 * Naming: address-based
 */


void FUN_005acfbf(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  FUN_005831cd();
  iVar2 = (**(code **)(*in_ECX + 8))(0xc4c5);
  if ((iVar2 == 0) && ((int *)in_ECX[0x16] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0x16] + 0x28))();
  }
  cVar1 = (**(code **)(*DAT_00c06104 + 0xb0))();
  if ((cVar1 != '\0') && (in_ECX[0x14] == 0)) {
    piVar3 = (int *)FUN_0057b8d7();
    if (piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar3 + 0xc))();
      if (iVar2 != 0) {
        (**(code **)(*DAT_00c3ada8 + 0x18))();
      }
    }
  }
  piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(&DAT_00986f74,&DAT_00986f74);
  if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005ad037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x1c))();
    return;
  }
  return;
}


