/*
 * Program: BF1942_r.exe
 * Function: FUN_006f5414
 * Entry: 006f5414
 * Naming: address-based
 */


undefined4 FUN_006f5414(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar7 = param_1[2];
  iVar3 = param_1[3];
  if (iVar7 == 0) {
    iVar7 = 0x3c;
  }
  if (iVar1 == 0x280) {
    bVar8 = iVar2 == 0x1e0;
  }
  else {
    if (iVar1 != 800) goto LAB_006f5474;
    bVar8 = iVar2 == 600;
  }
  if (((bVar8) && (iVar7 == 0x3c)) &&
     ((iVar5 = FUN_006f1e8a(iVar3), iVar5 == 0x10 || (iVar5 == 0x20)))) {
    return 1;
  }
LAB_006f5474:
  piVar6 = *(int **)(in_ECX + 0x9c);
  piVar4 = *(int **)(in_ECX + 0xa0);
  while( true ) {
    if (piVar6 == piVar4) {
      return 0;
    }
    uVar9 = CONCAT44(piVar6,iVar1);
    if ((((*piVar6 == iVar1) && (uVar9 = CONCAT44(piVar6,iVar2), piVar6[1] == iVar2)) &&
        (uVar9 = CONCAT44(piVar6,iVar2), piVar6[3] == iVar7)) &&
       (uVar9 = FUN_006f1e8a(iVar3), *(int *)((int)((ulonglong)uVar9 >> 0x20) + 8) == (int)uVar9))
    break;
    piVar6 = (int *)((int)((ulonglong)uVar9 >> 0x20) + 0x14);
  }
  return 1;
}


