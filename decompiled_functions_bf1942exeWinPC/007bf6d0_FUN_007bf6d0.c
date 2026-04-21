// Function: FUN_007bf6d0
// Address: 007bf6d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007bf6d0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  char cVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  undefined4 uVar16;
  float10 fVar17;
  float fStack_8c;
  float fStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_74;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  puVar10 = *(undefined4 **)(param_1 + 4);
  if (puVar10 != *(undefined4 **)(param_1 + 8)) {
    do {
      piVar4 = (int *)*puVar10;
      piVar11 = (int *)FUN_005090c0();
      if (piVar11 == (int *)0x0) {
        return;
      }
      iVar12 = (**(code **)(*piVar11 + 0x14))();
      (**(code **)(*piVar11 + 0x10))();
      if (iVar12 != 0) {
        (**(code **)(*piVar11 + 0xc))();
      }
      piVar13 = (int *)(**(code **)(*piVar11 + 8))();
      if (piVar13 != (int *)0x0) {
        fVar17 = (float10)(**(code **)(*piVar4 + 0x44))();
        fVar1 = (float)fVar17;
        pfVar14 = (float *)(**(code **)(*piVar4 + 0x34))();
        fVar2 = pfVar14[1];
        fVar5 = *pfVar14;
        fVar3 = pfVar14[2];
        floor((double)(fVar5 - fVar1));
        iStack_74 = FUN_00804af0();
        if (iStack_74 < 0) {
          iStack_74 = 0;
        }
        ceil((double)(fVar5 + fVar1));
        iStack_7c = FUN_00804af0();
        if (DAT_00a89914 <= iStack_7c) {
          iStack_7c = DAT_00a89914 + -1;
        }
        floor((double)(fVar3 - fVar1));
        iVar15 = FUN_00804af0();
        if (iVar15 < 0) {
          iVar15 = 0;
        }
        ceil((double)(fVar3 + fVar1));
        iStack_80 = FUN_00804af0();
        if (DAT_00a8990c <= iStack_80) {
          iStack_80 = DAT_00a8990c + -1;
        }
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        fStack_2c = fVar1 * _DAT_008ea538;
        uStack_34 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        for (; iVar8 = iStack_74, iVar15 < iStack_80; iVar15 = iVar15 + 1) {
          for (; iVar8 < iStack_7c; iVar8 = iVar8 + 1) {
            bVar7 = true;
            fStack_88 = 0.25;
            do {
              if (_DAT_008c53c8 <= fStack_88) {
                if (bVar7) {
                  uStack_44 = 0;
                  iStack_48 = iVar8;
                  iStack_40 = iVar15;
                  (**(code **)(*param_2 + 4))(&iStack_48,0);
                }
                break;
              }
              fStack_8c = 0.25;
              do {
                fStack_10 = (float)iVar15 + fStack_8c;
                iVar6 = *piVar13;
                fStack_18 = (float)iVar8 + fStack_88;
                fStack_14 = fVar2 + fVar1;
                uVar16 = (**(code **)(*piVar4 + 0x3c))
                                   (&fStack_18,&uStack_30,&uStack_3c,&uStack_24,auStack_c,auStack_8)
                ;
                cVar9 = (**(code **)(iVar6 + 0xc))(0,uVar16);
                if (cVar9 == '\0') {
                  bVar7 = false;
                  break;
                }
                fStack_8c = fStack_8c + _DAT_008c4220;
              } while (fStack_8c < _DAT_008c53c8);
              fStack_88 = fStack_88 + _DAT_008c4220;
            } while (bVar7);
          }
        }
      }
      if (iVar12 != 0) {
        (**(code **)(*piVar11 + 0xc))();
      }
      puVar10 = puVar10 + 1;
    } while (puVar10 != *(undefined4 **)(param_1 + 8));
  }
  return;
}


