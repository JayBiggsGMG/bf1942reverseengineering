// Function: FUN_0071f8c0
// Address: 0071f8c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0071f8c0(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  float unaff_ESI;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  float fVar15;
  int iStack_40;
  undefined4 uStack_28;
  float fStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar6 = (**(code **)(*DAT_00a89fb8 + 0xb8))(param_1);
  if (*(int *)(iVar6 + 8) != 0) {
    iVar6 = (**(code **)(*DAT_00a89fb8 + 0xb8))(param_1);
    iVar7 = FUN_00722910();
    piVar4 = DAT_00a89fb8;
    uStack_28 = 0;
    iStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    fVar15 = 0.0;
    piVar8 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))(param_1);
    FUN_0071f810(0,0,0,0);
    puVar2 = *(undefined4 **)(iVar6 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
    }
    if (puVar12 != puVar2) {
      do {
        cVar5 = (**(code **)(*DAT_00a89fb8 + 0xc0))(param_1,puVar12[2]);
        if (cVar5 != '\0') {
          uVar14 = puVar12[2];
          (**(code **)(*DAT_00a89fb8 + 0xbc))(uVar14);
          FUN_0074f6a0();
          uVar9 = (**(code **)(*piVar4 + 0xbc))(puVar12[2],param_1);
          piVar10 = (int *)FUN_00722bf0(uVar9,uVar14);
          if (piVar10 != (int *)0x0) {
            fVar1 = (float)piVar10[param_1 + 0x27];
            iVar6 = (**(code **)(*piVar10 + 4))();
            if (iVar6 == 0) {
              FUN_00723ee0(0,0);
              FUN_0073c9b0(&iStack_1c,param_1);
              if (iStack_18 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = iStack_14 - iStack_18 >> 2;
              }
              iStack_20 = (**(code **)(*piVar8 + 0x74))(puVar12[2]);
              iStack_20 = iVar6 - iStack_20;
              iStack_40 = iStack_40 + iStack_20;
            }
            else {
              iStack_20 = 0;
            }
            uStack_28 = puVar12[2];
            fStack_24 = fVar1;
            FUN_0071f780(&uStack_28);
            fVar15 = fVar1 + fVar15;
            if (unaff_ESI < fVar1) {
              unaff_ESI = fVar1;
            }
          }
        }
        puVar12 = (undefined4 *)*puVar12;
      } while (puVar12 != *(undefined4 **)(iVar7 + 4));
    }
    puVar12 = DAT_00a897c8;
    puVar2 = DAT_00a897c4;
    if ((DAT_00a897c4 != (undefined4 *)0x0) &&
       (iVar6 = ((int)DAT_00a897c8 - (int)DAT_00a897c4) / 0xc, iVar6 != 0)) {
      fVar1 = unaff_ESI * _DAT_008c53cc;
      fVar15 = (float)iStack_40 * fVar1 * _DAT_008d646c + fVar15;
      if (fVar15 <= _DAT_008c41ac) {
        fVar15 = 0.0;
      }
      uVar11 = FUN_004f56f0();
      fVar3 = (float)iVar6;
      if (iVar6 < 0) {
        fVar3 = fVar3 + _DAT_008c40a0;
      }
      fVar15 = (fVar3 * fVar1 + fVar15) * (float)(((int)(uVar11 | 0x80) >> 7) + 1) * _DAT_008ea534;
      puVar13 = puVar2;
      do {
        if (puVar13 == puVar12) {
LAB_0071fb84:
          (**(code **)(*piVar8 + 0x70))(puVar2[iVar6 * 3 + -3]);
          if (DAT_00a897c4 == (undefined4 *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = ((int)DAT_00a897c8 - (int)DAT_00a897c4) / 0xc;
          }
          uVar14 = DAT_00a897c4[iVar6 * 3 + -3];
LAB_0071fbd8:
          if (iStack_1c != 0) {
            FUN_0045bb60(iStack_1c);
          }
          return uVar14;
        }
        fVar3 = (float)(int)puVar13[2] * fVar1 * _DAT_008d646c + (float)puVar13[1];
        if (fVar3 <= _DAT_008c41ac) {
          fVar3 = _DAT_008c41ac;
        }
        fVar15 = fVar15 - (fVar3 + fVar1);
        if (fVar15 < _DAT_008c41ac != (fVar15 == _DAT_008c41ac)) {
          if (puVar13 != puVar12) {
            (**(code **)(*piVar8 + 0x70))(*puVar13);
            uVar14 = *puVar13;
            goto LAB_0071fbd8;
          }
          goto LAB_0071fb84;
        }
        puVar13 = puVar13 + 3;
      } while( true );
    }
    if (iStack_18 != 0) {
      FUN_0045bb60(iStack_18);
    }
  }
  return 0;
}


