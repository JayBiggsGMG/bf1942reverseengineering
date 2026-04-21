/*
 * Program: Battlefield 1942
 * Function: FUN_007a516c
 * Entry: 007a516c
 * Naming: address-based
 */


void FUN_007a516c(int *param_1,type_info *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar7;
  ulonglong uVar6;
  char cVar10;
  int iVar8;
  int iVar9;
  type_info *ptVar11;
  
  if (((int *)*param_3 == param_1) &&
     (cVar10 = std::type_info::operator==((type_info *)param_3[1],param_2), cVar10 != '\0')) {
    if (*(char *)((int)param_3 + 0x21) != '\0') {
      *(undefined1 *)((int)param_3 + 0x12) = 1;
    }
    iVar5 = param_3[7];
    if (iVar5 == 0) {
      return;
    }
    if (param_3[5] == 0) {
      param_3[5] = iVar5;
    }
    else if (param_3[5] != iVar5) {
      *(undefined1 *)((int)param_3 + 0x19) = 1;
    }
    if (*(char *)(param_3 + 8) == '\0') {
      return;
    }
    *(undefined1 *)(param_3 + 6) = 1;
    return;
  }
  iVar5 = param_3[7];
  uVar1 = *(undefined1 *)(param_3 + 8);
  uVar2 = *(undefined1 *)((int)param_3 + 0x21);
  cVar10 = std::type_info::operator==((type_info *)param_3[2],param_2);
  if (cVar10 != '\0') {
    if ((int *)param_3[3] == (int *)0x0) {
      param_3[3] = (int)param_1;
    }
    else if ((int *)param_3[3] != param_1) {
      *(undefined1 *)((int)param_3 + 0x11) = 1;
    }
    if (*(char *)((int)param_3 + 0x21) != '\0') {
      *(undefined1 *)(param_3 + 4) = 1;
    }
    param_3[7] = (int)param_1;
    *(undefined1 *)(param_3 + 8) = 1;
  }
  iVar9 = *(int *)param_2;
  if ((iVar9 == 8) || (*(int *)(iVar9 + -4) == 0)) {
    uVar6 = 0;
  }
  else {
    iVar8 = _strcmp(*(char **)(*(int *)(iVar9 + -4) + 4),*(char **)(PTR_typeinfo_00950c1c + 4));
    uVar6 = (ulonglong)(LZCOUNT(iVar8) << 0x20) >> 0x25;
  }
  if (uVar6 == 0) {
    if ((iVar9 == 8) || (*(int *)(iVar9 + -4) == 0)) {
      uVar6 = 0;
    }
    else {
      iVar8 = _strcmp(*(char **)(*(int *)(iVar9 + -4) + 4),*(char **)(PTR_typeinfo_00950c2c + 4));
      uVar6 = (ulonglong)(LZCOUNT(iVar8) << 0x20) >> 0x25;
    }
    if (uVar6 == 0) {
      if ((iVar9 == 8) || (*(int *)(iVar9 + -4) == 0)) {
        uVar6 = 0;
      }
      else {
        iVar8 = _strcmp(*(char **)(*(int *)(iVar9 + -4) + 4),*(char **)(PTR_typeinfo_00950c3c + 4));
        uVar6 = (ulonglong)(LZCOUNT(iVar8) << 0x20) >> 0x25;
      }
      if (uVar6 != 0) goto LAB_007a5448;
      if ((iVar9 == 8) || (*(int *)(iVar9 + -4) == 0)) {
        uVar6 = 0;
      }
      else {
        iVar8 = _strcmp(*(char **)(*(int *)(iVar9 + -4) + 4),*(char **)(PTR_typeinfo_00950c1c + 4));
        uVar6 = (ulonglong)(LZCOUNT(iVar8) << 0x20) >> 0x25;
      }
      if (uVar6 != 0) goto LAB_007a52bc;
      if ((iVar9 == 8) || (*(int *)(iVar9 + -4) == 0)) {
        uVar6 = 0;
      }
      else {
        iVar9 = _strcmp(*(char **)(*(int *)(iVar9 + -4) + 4),*(char **)(PTR_typeinfo_00950c2c + 4));
        uVar6 = (ulonglong)(LZCOUNT(iVar9) << 0x20) >> 0x25;
      }
      if (uVar6 == 0) goto LAB_007a5448;
    }
    FUN_007a516c(param_1,*(undefined4 *)(param_2 + 8),param_3);
  }
  else {
LAB_007a52bc:
    ptVar11 = param_2 + 0x10;
    uVar3 = *(undefined1 *)(param_3 + 8);
    uVar4 = *(undefined1 *)((int)param_3 + 0x21);
    iVar9 = *(int *)(param_2 + 0xc);
    for (iVar8 = 0; iVar8 < iVar9; iVar8 = iVar8 + 1) {
      if ((*(uint *)(ptVar11 + 4) & 2) == 0) {
        *(undefined1 *)(param_3 + 8) = 0;
        *(undefined1 *)((int)param_3 + 0x21) = 0;
      }
      iVar7 = (int)*(uint *)(ptVar11 + 4) >> 8;
      if ((*(uint *)(ptVar11 + 4) & 1) != 0) {
        iVar7 = *(int *)(*param_1 + iVar7);
      }
      FUN_007a516c((int)param_1 + iVar7,*(undefined4 *)ptVar11,param_3);
      *(undefined1 *)(param_3 + 8) = uVar3;
      ptVar11 = ptVar11 + 8;
      *(undefined1 *)((int)param_3 + 0x21) = uVar4;
    }
  }
LAB_007a5448:
  param_3[7] = iVar5;
  *(undefined1 *)(param_3 + 8) = uVar1;
  *(undefined1 *)((int)param_3 + 0x21) = uVar2;
  return;
}


