/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e2c6
 * Entry: 0075e2c6
 * Naming: address-based
 */


void FUN_0075e2c6(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  int local_8;
  
  memset(*(void **)(in_ECX + 0x348),0,*(int *)(in_ECX + 0x34c) * *(int *)(in_ECX + 0x34c) * 4);
  FUN_0075bcf0();
  *(undefined4 *)(in_ECX + 0x360) = 0;
  FUN_007177c6();
  iVar1 = *(int *)(in_ECX + 0x37c);
  iVar8 = *(int *)(in_ECX + 0x308);
  iVar10 = *(int *)(in_ECX + 0x30c);
  for (iVar6 = iVar10 - iVar1; iVar4 = iVar8 - iVar1, iVar6 < iVar10 + iVar1; iVar6 = iVar6 + 1) {
    for (; iVar4 < iVar8 + iVar1; iVar4 = iVar4 + 1) {
      iVar7 = FUN_0075d64c(iVar4,iVar6);
      local_8 = iVar7;
      if ((iVar7 == 0) || (cVar5 = FUN_0075d582(iVar7,in_ECX + 0xe8), cVar5 == '\0')) {
        iVar7 = FUN_0075c48b(iVar4,iVar6,in_ECX + 0xe8);
        if (iVar7 != 0) {
          FUN_0075bd4b(iVar4,iVar6);
        }
        *(int *)(in_ECX + 0x340) = *(int *)(in_ECX + 0x340) + 1;
      }
      else {
        *(int *)(iVar7 + 0x10) = iVar4;
        *(int *)(iVar7 + 0x14) = iVar6;
        FUN_0075da2c(&local_8);
        iVar7 = *(int *)(in_ECX + 0x34c);
        *(int *)(in_ECX + 0x360) = *(int *)(in_ECX + 0x360) + 1;
        *(int *)(*(int *)(in_ECX + 0x348) +
                (((*(int *)(in_ECX + 0x338) + iVar6) % iVar7) * iVar7 +
                (*(int *)(in_ECX + 0x338) + iVar4) % iVar7) * 4) = local_8;
        if (*(int *)(local_8 + 0x1c) == 2) {
          FUN_0075bd4b(iVar4,iVar6);
        }
      }
    }
  }
  for (piVar9 = *(int **)(in_ECX + 0x354); piVar9 != *(int **)(in_ECX + 0x358); piVar9 = piVar9 + 1)
  {
    piVar2 = (int *)*piVar9;
    iVar1 = *(int *)(in_ECX + 0x34c);
    iVar8 = piVar2[5] + iVar1;
    iVar10 = piVar2[4] + iVar1;
    iVar1 = *(int *)(*(int *)(in_ECX + 0x348) +
                    (((iVar8 + *(int *)(in_ECX + 0x338)) % iVar1) * iVar1 +
                    (*(int *)(in_ECX + 0x338) + -1 + iVar10) % iVar1) * 4);
    if (iVar1 == 0) {
      *(undefined4 *)(*piVar2 + 4) = 0;
    }
    else {
      *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(in_ECX + 0x34c);
    puVar3 = *(undefined4 **)
              (*(int *)(in_ECX + 0x348) +
              (((iVar8 + *(int *)(in_ECX + 0x338)) % iVar1) * iVar1 +
              (*(int *)(in_ECX + 0x338) + 1 + iVar10) % iVar1) * 4);
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(piVar2[1] + 4) = 0;
    }
    else {
      *(undefined4 *)(piVar2[1] + 4) = *puVar3;
    }
    iVar1 = *(int *)(in_ECX + 0x34c);
    iVar1 = *(int *)(*(int *)(in_ECX + 0x348) +
                    (((*(int *)(in_ECX + 0x338) + -1 + iVar8) % iVar1) * iVar1 +
                    (*(int *)(in_ECX + 0x338) + iVar10) % iVar1) * 4);
    if (iVar1 == 0) {
      *(undefined4 *)(*piVar2 + 8) = 0;
    }
    else {
      *(undefined4 *)(*piVar2 + 8) = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(in_ECX + 0x34c);
    puVar3 = *(undefined4 **)
              (*(int *)(in_ECX + 0x348) +
              (((*(int *)(in_ECX + 0x338) + 1 + iVar8) % iVar1) * iVar1 +
              (*(int *)(in_ECX + 0x338) + iVar10) % iVar1) * 4);
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(piVar2[1] + 8) = 0;
    }
    else {
      *(undefined4 *)(piVar2[1] + 8) = *puVar3;
    }
  }
  return;
}


