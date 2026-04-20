/*
 * Program: BF1942_r.exe
 * Function: FUN_0077d636
 * Entry: 0077d636
 * Naming: address-based
 */


void FUN_0077d636(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  
  iVar3 = (**(code **)(*DAT_00c06104 + 0x90))();
  iVar6 = *(int *)(iVar3 + 4);
  iVar4 = thunk_FUN_00496b1e();
  if ((((*(int *)(in_ECX + 0x108) == 0) && (*(int *)(iVar3 + 8) != 0)) &&
      (iVar1 = *(int *)(*(int *)(iVar6 + 4) + 8), iVar4 != 0)) &&
     (*(int *)(iVar1 + 0x144) == *(int *)(iVar4 + 0xac))) {
    uVar5 = *(undefined4 *)(iVar1 + 0x48);
  }
  else {
    if (*(int *)(iVar3 + 8) == 1) {
      return;
    }
    piVar2 = *(int **)(iVar3 + 4);
    do {
      iVar3 = iVar6;
      if (piVar2 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar2;
      }
      if (iVar3 == iVar6) {
        return;
      }
      iVar6 = *(int *)(iVar3 + 4);
    } while (((iVar4 == 0) || (*(int *)(*(int *)(iVar6 + 8) + 0x144) != *(int *)(iVar4 + 0xac))) ||
            (*(int *)(*(int *)(iVar6 + 8) + 0x48) != *(int *)(in_ECX + 0x108)));
    if (piVar2 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar2;
    }
    if (*(int *)(iVar3 + 4) == iVar6) {
      iVar6 = piVar2[1];
    }
    else {
      iVar6 = *(int *)(*(int *)(iVar3 + 4) + 4);
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 8) + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x108) = uVar5;
  FUN_0077ce58(0);
  return;
}


