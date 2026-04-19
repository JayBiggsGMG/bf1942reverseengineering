// Function: FUN_0082eda0
// Address: 0082eda0


bool FUN_0082eda0(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined1 local_3c;
  int local_3b [3];
  int local_2c [11];
  
  iVar4 = 0;
  do {
    (&local_3c)[iVar4] = (char)iVar4;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x10);
  iVar4 = FUN_00830530(local_2c,4);
  piVar2 = (int *)((int)local_2c + iVar4);
  bVar3 = false;
  if ((uint)((int)piVar2 - (int)local_2c) < 4) {
    piVar1 = (int *)((int)local_2c + iVar4 + 4);
    piVar6 = piVar2;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = (int)piVar2;
      piVar6 = piVar6 + 1;
    }
    piVar6 = piVar1;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    bVar7 = *(int *)((int)local_2c + iVar4 + 8) == 0;
    bVar8 = *(int *)((int)local_2c + iVar4 + 0x20) == 0;
    bVar9 = *(int *)((int)local_2c + iVar4 + 0x1c) == 0;
    bVar10 = *(int *)((int)local_2c + iVar4 + 0x18) == 0;
    bVar11 = *(int *)((int)local_2c + iVar4 + 0x14) == 0;
    bVar12 = *(int *)((int)local_2c + iVar4 + 0x10) == 0;
    bVar13 = *(int *)((int)local_2c + iVar4 + 0xc) == 0;
    bVar14 = *piVar1 == 0;
    bVar15 = (int *)*(int *)((int)local_2c + iVar4 + 0x24) == piVar2;
    bVar3 = ((int *)*piVar2 == piVar2 &&
            (((((((bVar7 && bVar8) && bVar9) && bVar10) && bVar11) && bVar12) && bVar13) && bVar14))
            && bVar15;
    if (((int *)*piVar2 == piVar2 &&
        (((((((bVar7 && bVar8) && bVar9) && bVar10) && bVar11) && bVar12) && bVar13) && bVar14)) &&
        bVar15) {
      iVar4 = FUN_00830530(local_3b,4);
      piVar2 = (int *)((int)local_3b + iVar4);
      bVar3 = false;
      if ((((((uint)piVar2 & 3) == 0 && local_3b <= piVar2) && iVar4 + 1U < 5) && iVar4 != -1) &&
          piVar2 < local_3b + 1) {
        return *(int *)((int)local_3b + iVar4 + 4) != 0 && *piVar2 != 0;
      }
    }
  }
  return bVar3;
}


