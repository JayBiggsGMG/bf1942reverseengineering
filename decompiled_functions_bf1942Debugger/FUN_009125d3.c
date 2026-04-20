/*
 * Program: BF1942_r.exe
 * Function: FUN_009125d3
 * Entry: 009125d3
 * Naming: address-based
 */


undefined4 FUN_009125d3(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*in_ECX == 0) {
LAB_00912622:
    uVar2 = FUN_00910aae();
  }
  else {
    DAT_00d3b040 = (**(code **)(**(int **)(DAT_00d3b064 + *in_ECX * 4) + 0x14))(in_ECX[1]);
    if (DAT_00d3b040 == 0) {
      iVar1 = (**(code **)(**(int **)(DAT_00d3b064 + *in_ECX * 4) + 0x28))();
      if ((*(char *)(iVar1 + 0x1d) == '\0') && (in_ECX[1] != 0)) goto LAB_00912622;
      iVar1 = (**(code **)(**(int **)(DAT_00d3b064 + *in_ECX * 4) + 0x20))();
      in_ECX[1] = iVar1;
      DAT_00d3b040 = (**(code **)(**(int **)(DAT_00d3b064 + *in_ECX * 4) + 0x14))(iVar1);
      iVar1 = (**(code **)(**(int **)(DAT_00d3b064 + *in_ECX * 4) + 0x28))();
      if (*(char *)(iVar1 + 0x1d) != '\0') {
        (**(code **)(**(int **)(DAT_00d3b064 + *in_ECX * 4) + 0x10))(in_ECX[1]);
        iVar1 = DAT_00d3b064 + *in_ECX * 4;
        piVar3 = (int *)FUN_00911b8d(local_8,iVar1);
        if (*piVar3 == DAT_00d3b074) {
          FUN_00911fd0(local_c,iVar1);
        }
      }
    }
    FUN_00915699(in_ECX);
    uVar2 = 1;
  }
  return uVar2;
}


