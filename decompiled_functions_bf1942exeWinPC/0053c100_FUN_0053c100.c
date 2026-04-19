// Function: FUN_0053c100
// Address: 0053c100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0053c100(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  iVar2 = param_2;
  iVar4 = param_1[0x13];
  piVar6 = (int *)(iVar4 + 0x394);
  if (((*(int *)(iVar4 + 0x394) == 0) || (*(int *)(iVar4 + 0x394) == -1)) ||
     (iVar1 = *(int *)(iVar4 + 0x3a0), iVar1 == -1)) {
    return param_2;
  }
  if (param_2 == 0) goto LAB_0053c3d4;
  if (iVar1 == 1) {
    FUN_005394e0();
    iVar1 = FUN_0075df60();
    if (iVar1 == 0) {
      puVar9 = &param_2;
      param_2 = iVar1;
      FUN_005394e0(puVar9);
      FUN_0044d130(puVar9);
    }
    iVar1 = FUN_005394e0();
    **(int **)(iVar1 + 4) = **(int **)(iVar1 + 4) + iVar2;
    iVar2 = FUN_005394e0();
    if (*piVar6 < **(int **)(iVar2 + 4)) {
      iVar2 = FUN_005394e0();
      iVar2 = **(int **)(iVar2 + 4) - *piVar6;
      iVar1 = FUN_005394e0();
      **(int **)(iVar1 + 4) = *piVar6;
    }
    else {
LAB_0053c1b2:
      iVar2 = 0;
    }
  }
  else if (*(char *)(iVar4 + 0x52e) == '\0') {
    iVar7 = 0;
    if (0 < iVar1) {
      do {
        iVar1 = FUN_005394e0();
        if (*(int *)(iVar1 + 4) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
        }
        if (iVar7 == iVar1) {
          puVar9 = &param_2;
          param_2 = 0;
          FUN_005394e0(puVar9);
          FUN_0044d130(puVar9);
        }
        iVar1 = FUN_005394e0();
        if ((*(int *)(*(int *)(iVar1 + 4) + iVar7 * 4) != *piVar6) && (iVar7 != 0)) {
          iVar1 = FUN_005394e0();
          *(int *)(*(int *)(iVar1 + 4) + iVar7 * 4) =
               *(int *)(*(int *)(iVar1 + 4) + iVar7 * 4) + iVar2;
          iVar2 = FUN_005394e0();
          if (*(int *)(*(int *)(iVar2 + 4) + iVar7 * 4) <= *piVar6) {
            iVar2 = 0;
            break;
          }
          iVar2 = FUN_005394e0();
          iVar2 = *(int *)(*(int *)(iVar2 + 4) + iVar7 * 4) - *piVar6;
          iVar1 = FUN_005394e0();
          *(int *)(*(int *)(iVar1 + 4) + iVar7 * 4) = *piVar6;
          if (iVar2 == 0) break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar4 + 0x3a0));
    }
  }
  else {
    FUN_005394e0();
    uVar5 = FUN_0075df60();
    if (uVar5 < *(uint *)(iVar4 + 0x3a0)) {
      iVar2 = param_1[0xb0] + iVar2;
      while( true ) {
        param_1[0xb0] = iVar2;
        iVar2 = FUN_005394e0();
        if (*(int *)(iVar2 + 4) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2;
        }
        if ((*(uint *)(iVar4 + 0x3a0) <= uVar5) || (param_1[0xb0] < *piVar6)) break;
        piVar8 = piVar6;
        FUN_005394e0(piVar6);
        FUN_0044d130(piVar8);
        iVar2 = param_1[0xb0] - *piVar6;
      }
      FUN_005394e0();
      iVar2 = FUN_0075df60();
      if (*(int *)(iVar4 + 0x3a0) != iVar2) goto LAB_0053c1b2;
      iVar2 = param_1[0xb0];
      param_1[0xb0] = 0;
    }
  }
  if ((((*(char *)(iVar4 + 0x3ce) != '\0') &&
       (pfVar3 = (float *)FUN_00539950(), *pfVar3 < _DAT_008c41ac != (*pfVar3 == _DAT_008c41ac))) &&
      (pfVar3 = (float *)FUN_005399e0(), *pfVar3 < _DAT_008c41ac != (*pfVar3 == _DAT_008c41ac))) &&
     ((iVar4 = FUN_005394e0(), **(int **)(iVar4 + 4) == 0 && (uVar5 = FUN_0075df60(), 1 < uVar5))))
  {
    if (param_1[0x14] == 0) {
      iVar4 = *param_1;
    }
    else {
      piVar6 = (int *)FUN_00406820();
      iVar4 = (**(code **)(*(int *)piVar6[0x13] + 0xc))();
      if (iVar4 != DAT_008dcd10) {
        (**(code **)(*param_1 + 0x98))(9,0);
        (**(code **)(*param_1 + 0x110))();
        return iVar2;
      }
      iVar4 = *piVar6;
    }
    (**(code **)(iVar4 + 0x98))(9,0);
  }
LAB_0053c3d4:
  (**(code **)(*param_1 + 0x110))();
  return iVar2;
}


