// Function: FUN_0053d7b0
// Address: 0053d7b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0053d7b0(int *param_1,int *param_2)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_44;
  undefined4 auStack_40 [16];
  
  iVar8 = param_1[0x13];
  if (((param_2 == (int *)0x0) || (cVar3 = (**(code **)(*param_2 + 0x50))(), cVar3 != '\0')) ||
     (cVar3 = (**(code **)(*param_2 + 0x58))(), cVar3 != '\0')) {
    *(undefined1 *)(param_1 + 0xb3) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xb3) = 1;
  }
  *(undefined1 *)(param_1 + 0x95) = 0;
  bVar2 = _DAT_008c53c8 <= (float)param_1[0x9a];
  *(undefined1 *)((int)param_1 + 0x255) = 0;
  if ((bVar2) && (*(char *)(iVar8 + 0x52f) == '\0')) {
    if (param_1[0xb4] == 0) {
      pfVar4 = (float *)(param_1 + 100);
    }
    else {
      pfVar4 = (float *)FUN_005399b0();
    }
    if (*pfVar4 < _DAT_008c41ac == (*pfVar4 == _DAT_008c41ac)) {
      return;
    }
    puVar5 = (undefined4 *)FUN_005399b0();
    *puVar5 = *(undefined4 *)(iVar8 + 0x530);
    return;
  }
  if (_DAT_008c41ac < (float)param_1[0x88]) {
    param_1[0x87] = (int)param_2;
    *(undefined1 *)(param_1 + 0xb1) = 1;
    return;
  }
  param_1[0x88] = *(int *)(iVar8 + 0x2c8);
  param_1[0x87] = 0;
  if (((param_1[0x44] != 0) &&
      ((iVar6 = FUN_005394e0(), 0 < **(int **)(iVar6 + 4) ||
       (iVar6 = FUN_005394e0(), **(int **)(iVar6 + 4) == -1)))) &&
     (piVar7 = (int *)(**(code **)(*(int *)param_1[0x44] + 0xc))(0), piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0xc))(0);
    (**(code **)(*piVar7 + 0xc))(5);
    param_1[0x98] = 0;
    *(undefined1 *)((int)param_1 + 0x255) = 1;
    *(undefined1 *)((int)param_1 + 0x256) = 0;
  }
  if (*(int *)(iVar8 + 0x39c) == 1) {
    iVar8 = FUN_005394e0();
    if (**(int **)(iVar8 + 4) < 1) {
      return;
    }
    iVar8 = FUN_005394e0();
    piVar7 = *(int **)(iVar8 + 4);
    iVar8 = FUN_00804af0();
    *piVar7 = *piVar7 - iVar8;
    iVar8 = FUN_005394e0();
    if (-1 < **(int **)(iVar8 + 4)) {
      return;
    }
    iVar8 = FUN_005394e0();
    **(undefined4 **)(iVar8 + 4) = 0;
    return;
  }
  if (*(int *)(iVar8 + 0x39c) == 2) {
    if (param_2 == (int *)0x0) {
      return;
    }
    FUN_0053b3c0(param_2);
    return;
  }
  if ((((0 < *(int *)(iVar8 + 0x3c8)) && (param_2 != (int *)0x0)) &&
      (cVar3 = (**(code **)(*param_2 + 0x50))(), cVar3 == '\0')) &&
     ((cVar3 = (**(code **)(*param_2 + 0x58))(), cVar3 == '\0' &&
      (piVar7 = (int *)(**(code **)(*param_2 + 0x34))(), piVar7 != (int *)0x0)))) {
    (**(code **)(*piVar7 + 0x44))(*(undefined4 *)(iVar8 + 0x3c8));
  }
  if (param_1[0x6d] == 0) {
    return;
  }
  if (*(char *)(iVar8 + 0x3d0) == '\x01') {
    if (param_2 == (int *)0x0) {
      piVar7 = (int *)FUN_00406840();
      if (piVar7 == (int *)0x0) {
        puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
      }
      else {
        iVar6 = (**(code **)(*piVar7 + 0x3c))();
        if (iVar6 == 0) goto LAB_0053da1f;
        piVar7 = (int *)FUN_00406800();
        puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x3c))();
      }
    }
    else {
      (**(code **)(*param_2 + 0x34))();
      piVar7 = (int *)FUN_00406800();
      puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x3c))();
    }
  }
  else {
LAB_0053da1f:
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
  }
  puVar14 = auStack_40;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar14 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar14 = puVar14 + 1;
  }
  iVar6 = FUN_005394e0();
  if ((**(int **)(iVar6 + 4) < 1) && (iVar6 = FUN_005394e0(), **(int **)(iVar6 + 4) != -1)) {
    if (*(char *)(iVar8 + 0x3ce) != '\0') {
      if ((param_2 == (int *)0x0) || (iVar6 = (**(code **)(*param_2 + 0x38))(), iVar6 == 0)) {
        if (param_1[0x14] != 0) {
          piVar7 = (int *)FUN_00406820();
          iVar6 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
          if (iVar6 == DAT_008dcd10) {
            (**(code **)(*piVar7 + 0x98))();
          }
          else {
            (**(code **)(*param_1 + 0x98))(9,0);
          }
          goto LAB_0053de95;
        }
      }
      else {
        iVar6 = (**(code **)(*param_2 + 0x38))();
        iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
        if (iVar6 == DAT_008dcd10) {
          piVar7 = (int *)(**(code **)(*param_2 + 0x38))();
          (**(code **)(*piVar7 + 0x98))(9,param_2);
          goto LAB_0053de95;
        }
      }
      (**(code **)(*param_1 + 0x98))(9,param_2);
    }
    goto LAB_0053de95;
  }
  param_1[0xa0] = (int)(_DAT_008f7204 / *(float *)(iVar8 + 0x2d0));
  if (*(char *)((int)param_1 + 0x2c5) == '\0') {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*(int *)param_1[0x6d] + 0x4c))();
    uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (this);
    if ((uVar9 == 0) || (iVar6 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790), iVar6 == 0)) {
      iVar6 = FUN_0054edd0();
      if (iVar6 == 0) {
        FUN_0053cdb0(param_2,auStack_40,0xffffffff);
      }
      else {
        iVar6 = FUN_0054edd0();
        if (iVar6 == 1) {
          FUN_0053cdb0(param_2,auStack_40,0);
        }
        else if (*(char *)(iVar8 + 0x534) == '\0') {
          iVar6 = FUN_005394e0();
          if (**(int **)(iVar6 + 4) != -1) {
            iVar6 = FUN_005394e0();
            uVar9 = FUN_0054edd0();
            if ((**(uint **)(iVar6 + 4) < uVar9) && (*(char *)(iVar8 + 0x544) == '\0')) {
              iVar10 = 0;
              iVar6 = FUN_005394e0();
              if (0 < **(int **)(iVar6 + 4)) {
                do {
                  FUN_0053cdb0(param_2,auStack_40,iVar10);
                  iVar10 = iVar10 + 1;
                  iVar6 = FUN_005394e0();
                } while (iVar10 < **(int **)(iVar6 + 4));
              }
              goto LAB_0053dcaa;
            }
          }
          uVar9 = 0;
          iVar6 = FUN_0054edd0();
          if (iVar6 != 0) {
            do {
              FUN_0053cdb0(param_2,auStack_40,uVar9);
              uVar9 = uVar9 + 1;
              uVar11 = FUN_0054edd0();
            } while (uVar9 < uVar11);
          }
        }
        else {
          uVar9 = FUN_0054edd0();
          if (uVar9 <= *(byte *)((int)param_1 + 0x2c6)) {
            *(undefined1 *)((int)param_1 + 0x2c6) = 0;
          }
          FUN_0053cdb0(param_2,auStack_40,*(undefined1 *)((int)param_1 + 0x2c6));
          *(char *)((int)param_1 + 0x2c6) = *(char *)((int)param_1 + 0x2c6) + '\x01';
        }
      }
    }
    else {
      iVar6 = (**(code **)(*(int *)param_1[0x6d] + 0xc))();
      if (iVar6 == DAT_008de478) {
        FUN_00508de0();
        iVar6 = FUN_00406a20();
        iVar10 = FUN_00406820();
        *(undefined4 *)(iVar6 + 0x9c) = *(undefined4 *)(iVar10 + 0x48);
      }
    }
  }
LAB_0053dcaa:
  piVar7 = (int *)FUN_005399e0();
  *piVar7 = param_1[0x99];
  if (*(char *)(iVar8 + 0x534) == '\0') {
    (**(code **)(*param_1 + 0x78))();
    for (piVar7 = (int *)FUN_00406820(); piVar7 != (int *)0x0;
        piVar7 = (int *)(**(code **)(*(int *)piVar7[0x15] + 8))(DAT_008dcbe8)) {
      (**(code **)(*piVar7 + 0x98))(0,param_2);
      if ((int *)piVar7[0x15] == (int *)0x0) break;
    }
  }
  puVar5 = (undefined4 *)param_1[0x92];
  if (puVar5 != (undefined4 *)param_1[0x93]) {
    do {
      (*(code *)**(undefined4 **)*puVar5)();
      puVar5 = puVar5 + 1;
    } while (puVar5 != (undefined4 *)param_1[0x93]);
  }
  iVar6 = FUN_00508de0();
  if (_DAT_008c41ac < *(float *)(iVar8 + 0x4e8)) {
    piVar7 = *(int **)(iVar6 + 0x60);
    (**(code **)(*piVar7 + 0xd4))();
    iVar12 = (**(code **)(*param_1 + 0x3c))();
    iVar10 = *piVar7;
    fStack_50 = *(float *)(iVar8 + 0x4e8);
    fStack_44 = -*(float *)(iVar12 + 0x28);
    fStack_58 = -*(float *)(iVar12 + 0x20) * fStack_50;
    fStack_54 = -*(float *)(iVar12 + 0x24) * fStack_50;
    fStack_50 = fStack_44 * fStack_50;
    uVar13 = (**(code **)(*param_1 + 0x34))(&fStack_58);
    (**(code **)(iVar10 + 0x68))(uVar13);
  }
  fVar1 = *(float *)(iVar8 + 0x4ec) + (float)param_1[0x6b];
  param_1[0x6b] = (int)fVar1;
  if (*(float *)(iVar8 + 0x4f4) < fVar1) {
    param_1[0x6b] = *(int *)(iVar8 + 0x4f4);
  }
  if (*(char *)(iVar8 + 0x52f) == '\0') {
    param_1[0x9a] = (int)(*(float *)(iVar8 + 0x4fc) + (float)param_1[0x9a]);
  }
  else {
    param_1[0x9a] = 0;
  }
  if ((((*(char *)(iVar8 + 0x52c) != '\0') && (iVar6 != 0)) &&
      (*(int **)(iVar6 + 0x4c) != (int *)0x0)) &&
     (iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(), iVar6 == DAT_008dcd10)) {
    FUN_004f77d0();
    iVar6 = (**(code **)(*DAT_0095f8d4 + 0xa0))();
    param_1[param_1[0xaf] + 0xa5] = iVar6;
    iVar6 = param_1[0xaf];
    param_1[0xaf] = iVar6 + 1;
    if (9 < iVar6 + 1) {
      param_1[0xaf] = 0;
    }
  }
LAB_0053de95:
  fVar1 = *(float *)(iVar8 + 0x2cc);
  param_1[0x89] = (int)fVar1;
  if (_DAT_008c41ac < fVar1) {
    if (0 < param_1[0x84]) {
      (**(code **)(**(int **)(param_1[0x81] + param_1[0x86] * 4) + 0x28))(2,0);
    }
    iVar8 = (**(code **)(*param_1 + 0x78))();
    if (iVar8 != 0) {
      piVar7 = (int *)(**(code **)(*param_1 + 0x78))();
      (**(code **)(*piVar7 + 0x28))(1,0);
    }
  }
  return;
}


