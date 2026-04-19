// Function: FUN_0071fc00
// Address: 0071fc00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0071fc00(undefined4 param_1,undefined4 param_2,float param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar13;
  undefined4 unaff_EDI;
  float10 fVar14;
  int *piStack_10;
  undefined4 uStack_4;
  
  iVar5 = (**(code **)(*param_4 + 0xd4))();
  (**(code **)(*param_4 + 0xb0))();
  iVar6 = FUN_00742010();
  if (0 < iVar6) {
    return 1;
  }
  iVar6 = FUN_00596d50();
  uVar7 = FUN_004f56f0();
  if (_DAT_008c4220 < (float)(((int)(uVar7 | 0x80) >> 7) + 1) * _DAT_008ea534) {
    FUN_00722910(param_3);
    FUN_00722b80(param_3);
  }
  param_3 = 0.0;
  if (*(int *)(iVar6 + 4) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2;
  }
  FUN_00629d40(iVar8,0,0);
  piVar9 = *(int **)(iVar6 + 4);
  if (piVar9 != *(int **)(iVar6 + 8)) {
    iVar8 = 0;
    do {
      iVar2 = *piVar9;
      if (iVar2 == 0) {
        *(undefined4 *)(iVar8 + DAT_00a897b4) = 0xbf800000;
        *(undefined4 *)(iVar8 + 4 + DAT_00a897b4) = 6;
      }
      else {
        if (iVar5 == 1) {
          cVar4 = *(char *)(iVar2 + 0xe);
        }
        else {
          cVar4 = *(char *)(iVar2 + 0xd);
        }
        if (cVar4 == '\0') {
          uVar10 = *(undefined4 *)(iVar2 + 8);
          piStack_10 = (int *)0xbf800000;
          *(undefined4 *)(iVar8 + DAT_00a897b4) = 0xbf800000;
          *(undefined4 *)(iVar8 + 4 + DAT_00a897b4) = uVar10;
        }
        else {
          fVar14 = (float10)FUN_0071f390(param_1,param_2,*(undefined4 *)(iVar2 + 4));
          uVar10 = *(undefined4 *)(*piVar9 + 8);
          param_3 = (float)(fVar14 + (float10)param_3);
          *(float *)(iVar8 + DAT_00a897b4) = (float)fVar14;
          *(undefined4 *)(iVar8 + 4 + DAT_00a897b4) = uVar10;
          iVar8 = iVar8 + 8;
        }
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(iVar6 + 8));
  }
  uVar7 = FUN_004f56f0();
  iVar8 = *(int *)(iVar6 + 4);
  uVar12 = 0;
  fVar1 = (float)(((int)(uVar7 | 0x80) >> 7) + 1) * param_3 * _DAT_008ea534;
  while (((iVar8 != 0 && (uVar12 < (uint)(*(int *)(iVar6 + 8) - iVar8 >> 2))) &&
         ((*(float *)(DAT_00a897b4 + uVar12 * 8) < _DAT_008c41ac ||
          (fVar1 = fVar1 - *(float *)(DAT_00a897b4 + uVar12 * 8),
          fVar1 < _DAT_008c41ac == (fVar1 == _DAT_008c41ac)))))) {
    uVar12 = uVar12 + 1;
  }
  if (iVar8 == 0) {
LAB_0071fe33:
    iVar6 = 0;
  }
  else {
    if ((uVar12 < (uint)(*(int *)(iVar6 + 8) - iVar8 >> 2)) &&
       (_DAT_008c41ac <= *(float *)(DAT_00a897b4 + uVar12 * 8))) goto LAB_0071fe6e;
    if (iVar8 == 0) goto LAB_0071fe33;
    iVar6 = *(int *)(iVar6 + 8) - iVar8 >> 2;
  }
  fVar1 = *(float *)(DAT_00a897b4 + -8 + iVar6 * 8);
  iVar6 = iVar6 + -1;
  while ((fVar1 < _DAT_008c41ac && (iVar6 = iVar6 + -1, -1 < iVar6))) {
    fVar1 = *(float *)(DAT_00a897b4 + iVar6 * 8);
  }
LAB_0071fe6e:
  piVar9 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(iVar5);
  iVar6 = *DAT_00a89fb8;
  uVar10 = (**(code **)(*param_4 + 0x124))();
  cVar4 = (**(code **)(iVar6 + 0xc0))(unaff_EBP,uVar10);
  if (cVar4 != '\0') {
    iVar5 = *piVar9;
    uVar10 = (**(code **)(*param_4 + 0x124))();
    (**(code **)(iVar5 + 0x70))(uVar10);
    return 1;
  }
  iVar6 = (**(code **)(*DAT_00a89fb8 + 0xb8))(unaff_EBP);
  if (*(int *)(iVar6 + 8) == 0) {
    (**(code **)(*param_4 + 0x130))(0xffffffff,uStack_4);
    return 0;
  }
  if (unaff_ESI == (int *)0x0) {
    uVar10 = FUN_0071f8c0();
  }
  else {
    pfVar11 = (float *)(**(code **)(*unaff_ESI + 8))(unaff_EDI);
    puVar3 = *(undefined4 **)(iVar6 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13 = (undefined4 *)*puVar3;
    }
    uVar10 = uStack_4;
    if (puVar13 != puVar3) {
      do {
        cVar4 = (**(code **)(*DAT_00a89fb8 + 0xc0))(iVar5,puVar13[2]);
        if (cVar4 != '\0') {
          (**(code **)(*DAT_00a89fb8 + 0xbc))(puVar13[2]);
          FUN_0074f6a0();
          if ((0.0 - *pfVar11) * (0.0 - *pfVar11) + (0.0 - pfVar11[1]) * (0.0 - pfVar11[1]) <
              _DAT_009333e8) {
            uVar10 = puVar13[2];
          }
        }
        puVar13 = (undefined4 *)*puVar13;
      } while (puVar13 != *(undefined4 **)(iVar6 + 4));
    }
    (**(code **)(*piStack_10 + 0x70))(uVar10);
  }
  (**(code **)(*piVar9 + 0x130))(uVar10,uStack_4);
  return 1;
}


