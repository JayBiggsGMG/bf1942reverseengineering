/*
 * Program: BF1942_r.exe
 * Function: FUN_00966b8d
 * Entry: 00966b8d
 * Naming: address-based
 */


bool FUN_00966b8d(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int local_44;
  undefined1 auStack_40 [32];
  int aiStack_20 [2];
  undefined1 uStack_18;
  int local_17 [3];
  int local_8;
  
  iVar2 = 0;
  do {
    (&uStack_18)[iVar2] = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  iVar2 = FUN_0096842c(&local_44,4);
  piVar1 = (int *)((int)&local_44 + iVar2);
  iVar5 = (int)piVar1 - (int)&local_44;
  memset(&local_8,0xff,4);
  bVar7 = (short)local_8 == -1;
  bVar8 = local_8 == -1;
  iVar4 = 1;
  if (((bVar7 && bVar8) && iVar5 < 4) && -1 < iVar5) {
    iVar3 = 8;
    do {
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  memset(&local_8,0,4);
  bVar9 = false;
  if ((((bVar7 && bVar8) && iVar5 < 4) && -1 < iVar5) && local_8 == 0) {
    piVar6 = piVar1;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = (int)piVar1;
      piVar6 = piVar6 + 1;
    }
    memset(auStack_40 + iVar2,0,0x20);
    bVar9 = (int *)*piVar1 == piVar1;
    do {
      bVar9 = (bool)(bVar9 & piVar1[iVar4] == 0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 9);
    bVar9 = (bool)(bVar9 & (int *)*(int *)((int)aiStack_20 + iVar2) == piVar1);
    if (bVar9 == true) {
      iVar2 = FUN_0096842c(local_17,4);
      piVar1 = (int *)((int)local_17 + iVar2);
      bVar9 = false;
      if ((((((uint)piVar1 & 3) == 0 && local_17 <= piVar1) && iVar2 + 1U < 5) && iVar2 != -1) &&
          piVar1 < local_17 + 1) {
        bVar9 = *(int *)((int)local_17 + iVar2 + 4) != 0 && *piVar1 != 0;
      }
    }
  }
  return bVar9;
}


