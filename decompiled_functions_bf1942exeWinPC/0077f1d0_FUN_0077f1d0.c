// Function: FUN_0077f1d0
// Address: 0077f1d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0077f1d0(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  float *pfVar13;
  undefined4 unaff_EBP;
  int iVar14;
  float10 fVar15;
  int *unaff_retaddr;
  undefined4 uVar16;
  float fVar17;
  char cVar18;
  float fVar19;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  float fStack_34;
  int iStack_30;
  undefined4 uStack_28;
  float afStack_24 [6];
  float fStack_c;
  int *piStack_4;
  
  puVar9 = (undefined4 *)(**(code **)(*param_2 + 0x18))();
  afStack_24[0] = (float)puVar9[1];
  uStack_28 = *puVar9;
  afStack_24[1] = (float)puVar9[2];
  cVar6 = FUN_0077f160(&iStack_40,&iStack_44,uStack_28,afStack_24[0],afStack_24[1]);
  if (cVar6 == '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x78 + param_4 * 4) +
          (*(int *)(param_1 + 8) * iStack_44 + iStack_40) * 0x28;
  if (param_2 + 9 == (int *)0x0) {
    fStack_34 = 0.0;
    iStack_30 = 0;
    iStack_38 = 0;
    piStack_3c = (int *)0x0;
  }
  else {
    fStack_34 = (float)param_2[9];
    iStack_30 = param_2[10];
    iStack_38 = param_2[0xb];
    piStack_3c = (int *)param_2[0xc];
  }
  iVar14 = *param_3;
  uStack_50 = (float *)CONCAT13(iStack_38 != 0,(undefined3)uStack_50);
  piStack_4 = (int *)0x0;
  uVar10 = (**(code **)(*param_2 + 0x2c))();
  (**(code **)(iVar14 + 0x30))(uVar10);
  iVar14 = *param_3;
  uVar10 = (**(code **)(*unaff_retaddr + 0x2c))();
  cVar6 = (**(code **)(iVar14 + 0x2c))(uVar10);
  cVar18 = (char)((uint)unaff_EBP >> 0x18);
  if (((char)unaff_retaddr == '\0') && (cVar6 == '\0')) {
    piVar3 = *(int **)(param_1 + 0x70 + *(int *)(param_1 + 0x40) * 4);
    iVar14 = *(int *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
    bVar5 = true;
    if (iVar14 == 0) {
      unaff_retaddr = (int *)0x1;
    }
    else if ((iVar14 == 1) || (iVar14 == 2)) {
      cVar6 = '\x01';
    }
LAB_0077f348:
    bVar4 = bVar5;
    fVar19 = 0.75;
  }
  else {
    bVar4 = false;
    bVar5 = false;
    if (iStack_44 == 0) goto LAB_0077f348;
    (**(code **)(**(int **)(*(int *)(iStack_44 + 4) + 0x20) + 0x94))(3);
    cVar7 = FUN_007a2320();
    fVar19 = 1.0;
    if (cVar7 == '\0') goto LAB_0077f348;
  }
  if (iStack_44 != 0) {
    iVar14 = 0;
    do {
      iVar11 = (**(code **)(*DAT_00a89778 + 0x2c))();
      fVar2 = _DAT_008c41ac;
      if (iVar14 < iVar11) {
        fVar2 = *(float *)(*(int *)(iStack_44 + 8) + iVar14 * 4);
      }
      afStack_24[iVar14] = fVar2;
      if (fVar2 <= _DAT_008c41ac) {
        fVar2 = _DAT_008c41ac;
      }
      afStack_24[iVar14] = fVar2;
      iVar14 = iVar14 + 1;
      fStack_c = fVar2 + fStack_c;
    } while (iVar14 < 6);
    if (fStack_c < _DAT_008c41ac) {
      return;
    }
  }
  fStack_34 = *uStack_50;
  cVar7 = (char)unaff_retaddr;
  if (bVar4) goto LAB_0077f4e7;
  if (iStack_44 == 0) {
LAB_0077f407:
    if (cVar7 == '\0') goto LAB_0077f43d;
    piVar3 = *(int **)(param_1 + 0x5c + param_4 * 4);
    pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
    *pfVar13 = fStack_c + *pfVar13;
    iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
LAB_0077f466:
    fVar15 = (float10)(**(code **)(*piStack_4 + 0x10))();
    *(float *)(iVar14 + 0x34) = (float)(fVar15 * (float10)*(float *)(iVar14 + 0x34));
  }
  else {
    iVar14 = *(int *)(param_1 + 4) * iStack_4c;
    if (cVar7 != '\0') {
      pcVar12 = (char *)(iVar1 + iVar14 + *(int *)(*(int *)(param_1 + 0x88) + 0x18));
      *pcVar12 = *pcVar12 + '\x01';
      goto LAB_0077f407;
    }
    pcVar12 = (char *)(iVar1 + iVar14 + *(int *)(*(int *)(param_1 + 0x88) + 0x1c));
    *pcVar12 = *pcVar12 + '\x01';
LAB_0077f43d:
    if (cVar6 != '\0') {
      piVar3 = *(int **)(param_1 + 100 + param_4 * 4);
      pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
      *pfVar13 = fStack_c + *pfVar13;
      iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
      goto LAB_0077f466;
    }
  }
  if (iStack_44 != 0) {
    if (cVar7 == '\0') {
      if (cVar6 == '\0') goto LAB_0077f4e7;
      iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
      fVar15 = (float10)FUN_0077f0d0();
      *(float *)(iVar14 + 0x38) = (float)(fVar15 + (float10)*(float *)(iVar14 + 0x38));
      iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
      *(float *)(iVar14 + 0x3c) = **(float **)(iStack_44 + 0xc) + *(float *)(iVar14 + 0x3c);
      iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
    }
    else {
      iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
      fVar15 = (float10)FUN_0077f0d0();
      *(float *)(iVar14 + 0x38) = (float)(fVar15 + (float10)*(float *)(iVar14 + 0x38));
      iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
      *(float *)(iVar14 + 0x3c) = **(float **)(iStack_44 + 0xc) + *(float *)(iVar14 + 0x3c);
      iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
    }
    *(float *)(iVar14 + 0x40) =
         *(float *)(*(int *)(iStack_44 + 0xc) + 4) + *(float *)(iVar14 + 0x40);
  }
LAB_0077f4e7:
  iStack_44 = 0;
  do {
    if ((piStack_4[1] & 1 << ((byte)iStack_44 & 0x1f)) == 0) goto switchD_0077f525_caseD_3;
    fVar15 = (float10)(**(code **)(*piStack_4 + 0x10))();
    fVar2 = (float)fVar15;
    switch(iStack_44) {
    case 0:
      FUN_007b43c0(*(undefined4 *)(param_1 + 0x8c),0x22,afStack_24,fVar19,fVar2);
      break;
    case 1:
      uVar16 = *(undefined4 *)(param_1 + 0x8c);
      fVar17 = (float)piStack_4[6] * fVar19;
      uVar10 = 0x28;
      goto LAB_0077fb6e;
    case 2:
      uVar16 = *(undefined4 *)(param_1 + 0x8c);
      fVar17 = (float)piStack_4[6] * fVar19;
      uVar10 = 0x27;
      goto LAB_0077fb6e;
    case 4:
      if (cVar7 == '\0') {
        if (cVar6 == '\0') break;
        cVar8 = (cVar18 != '\0') + '\x1b';
      }
      else {
        cVar8 = (cVar18 != '\0') + '\x15';
      }
      FUN_007b43c0(*(undefined4 *)(param_1 + 0x8c),cVar8,afStack_24,fVar19,fVar2);
      if (!bVar4) {
        if (cVar7 == '\0') {
          if (cVar6 != '\0') {
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x10) = afStack_24[2] + *(float *)(iVar14 + 0x10);
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x1c) = fStack_c + *(float *)(iVar14 + 0x1c);
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x18) = afStack_24[5] + *(float *)(iVar14 + 0x18);
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x28) = afStack_24[2] + *(float *)(iVar14 + 0x28);
            piVar3 = *(int **)(param_1 + 0x44 + param_4 * 4);
            pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
            *pfVar13 = *pfVar13 - _DAT_008c53c8;
          }
        }
        else {
          piVar3 = *(int **)(param_1 + 0x44 + param_4 * 4);
          pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
          *pfVar13 = *pfVar13 + _DAT_008c53c8;
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x10) = afStack_24[2] + *(float *)(iVar14 + 0x10);
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x1c) = fStack_c + *(float *)(iVar14 + 0x1c);
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x18) = afStack_24[5] + *(float *)(iVar14 + 0x18);
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x28) = afStack_24[2] + *(float *)(iVar14 + 0x28);
        }
      }
      break;
    case 5:
      if (cVar7 == '\0') {
        if (cVar6 == '\0') break;
        cVar8 = (cVar18 != '\0') + '\x17';
      }
      else {
        cVar8 = (cVar18 != '\0') + '\x11';
      }
      FUN_007b43c0(*(undefined4 *)(param_1 + 0x8c),cVar8,afStack_24,fVar19,fVar2);
      if (!bVar4) {
        if (cVar7 == '\0') {
          if (cVar6 != '\0') {
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x18) = afStack_24[5] + *(float *)(iVar14 + 0x18);
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x28) = afStack_24[2] + *(float *)(iVar14 + 0x28);
            piVar3 = *(int **)(param_1 + 0x44 + param_4 * 4);
            pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
            fVar2 = *pfVar13 - _DAT_008d5a38;
            goto LAB_0077f912;
          }
        }
        else {
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x18) = afStack_24[5] + *(float *)(iVar14 + 0x18);
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x28) = afStack_24[2] + *(float *)(iVar14 + 0x28);
          piVar3 = *(int **)(param_1 + 0x44 + param_4 * 4);
          pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
          fVar2 = *pfVar13 + _DAT_008d5a38;
LAB_0077f912:
          *pfVar13 = fVar2;
        }
        iVar14 = (**(code **)(*piStack_3c + 0x3c))();
        if (iVar14 == 2) {
          if (cVar7 == '\0') {
            if (cVar6 == '\0') goto LAB_0077f942;
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
          }
          else {
            iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          }
          *(float *)(iVar14 + 0x2c) = afStack_24[2] + *(float *)(iVar14 + 0x2c);
        }
LAB_0077f942:
        if ((cVar18 != '\0') &&
           (fVar15 = (float10)FUN_00742490(), (float10)*(float *)(param_1 + 0x3c) <= fVar15)) {
          if (cVar7 == '\0') {
            if (cVar6 != '\0') {
              iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
              *(float *)(iVar14 + 0x30) = fStack_c + *(float *)(iVar14 + 0x30);
            }
          }
          else {
            iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
            *(float *)(iVar14 + 0x30) = fStack_c + *(float *)(iVar14 + 0x30);
          }
        }
      }
      break;
    case 6:
      if (cVar7 == '\0') {
        if (cVar6 == '\0') break;
        cVar8 = (cVar18 != '\0') + '\x19';
      }
      else {
        cVar8 = (cVar18 != '\0') + '\x13';
      }
      FUN_007b43c0(*(undefined4 *)(param_1 + 0x8c),cVar8,afStack_24,fVar19,fVar2);
      if (!bVar4) {
        if (cVar7 == '\0') {
          if (cVar6 != '\0') {
            iVar14 = (**(code **)(*piStack_3c + 0x3c))();
            if (iVar14 == 3) {
              iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
              *(float *)(iVar14 + 4) = afStack_24[3] + *(float *)(iVar14 + 4);
            }
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0xc) = fStack_c + *(float *)(iVar14 + 0xc);
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x18) = afStack_24[5] + *(float *)(iVar14 + 0x18);
            piVar3 = *(int **)(param_1 + 0x44 + param_4 * 4);
            pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
            *pfVar13 = *pfVar13 - _DAT_008d8f34;
          }
        }
        else {
          iVar14 = (**(code **)(*piStack_3c + 0x3c))();
          if (iVar14 == 3) {
            iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
            *(float *)(iVar14 + 4) = afStack_24[3] + *(float *)(iVar14 + 4);
          }
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0xc) = fStack_c + *(float *)(iVar14 + 0xc);
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x18) = afStack_24[5] + *(float *)(iVar14 + 0x18);
          piVar3 = *(int **)(param_1 + 0x44 + param_4 * 4);
          pfVar13 = (float *)(piVar3[2] + (*piVar3 * iStack_4c + iVar1) * 4);
          *pfVar13 = *pfVar13 + _DAT_008d8f34;
        }
      }
      break;
    case 7:
      FUN_00764610();
      FUN_007b43c0(*(undefined4 *)(param_1 + 0x8c),0x25,afStack_24,fVar19,fVar2);
      break;
    case 8:
      uVar16 = *(undefined4 *)(param_1 + 0x8c);
      fVar17 = (float)piStack_4[6] * fVar19;
      uVar10 = 0x23;
      goto LAB_0077fb6e;
    case 9:
      if (((iStack_40 != 0) && ((*(byte *)(piStack_4 + 1) & 0x40) != 0)) && (!bVar4)) {
        if (cVar7 == '\0') {
          if (cVar6 == '\0') goto LAB_0077f585;
          pfVar13 = *(float **)(param_1 + 0x34 + param_4 * 4);
        }
        else {
          pfVar13 = *(float **)(param_1 + 0x2c + param_4 * 4);
        }
        *pfVar13 = *pfVar13 + _DAT_008c53c8;
      }
LAB_0077f585:
      uVar16 = *(undefined4 *)(param_1 + 0x8c);
      fVar17 = (float)piStack_4[6] * fVar19;
      uVar10 = 0x21;
      goto LAB_0077fb6e;
    case 10:
      if (((iStack_40 != 0) && ((*(byte *)(piStack_4 + 1) & 0x40) != 0)) && (!bVar4)) {
        if (cVar7 == '\0') {
          if (cVar6 != '\0') {
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 8) = *(float *)(iVar14 + 8) + _DAT_008c53c8;
          }
        }
        else {
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 8) = *(float *)(iVar14 + 8) + _DAT_008c53c8;
        }
      }
      break;
    case 0xb:
      if (cVar7 == '\0') {
        if (cVar6 == '\0') break;
        uVar10 = 10;
      }
      else {
        uVar10 = 9;
      }
      FUN_007b43c0(*(undefined4 *)(param_1 + 0x8c),uVar10,afStack_24,fVar19,fVar2);
      if (!bVar4) {
        if (cVar7 == '\0') {
          if (cVar6 != '\0') {
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x24) = fStack_c + *(float *)(iVar14 + 0x24);
          }
        }
        else {
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x24) = fStack_c + *(float *)(iVar14 + 0x24);
        }
      }
      break;
    case 0xf:
      fVar17 = (float)piStack_4[6] * fVar19;
      uVar10 = 0x1f;
LAB_0077fb67:
      uVar16 = *(undefined4 *)(param_1 + 0x8c);
      goto LAB_0077fb6e;
    case 0x16:
      if (!bVar4) {
        if (cVar7 == '\0') {
          if (cVar6 != '\0') {
            iVar14 = *(int *)(param_1 + 0x34 + param_4 * 4);
            *(float *)(iVar14 + 0x20) = fStack_c + *(float *)(iVar14 + 0x20);
          }
        }
        else {
          iVar14 = *(int *)(param_1 + 0x2c + param_4 * 4);
          *(float *)(iVar14 + 0x20) = fStack_c + *(float *)(iVar14 + 0x20);
        }
      }
      break;
    case 0x1d:
      fVar17 = (float)piStack_4[6] * fVar19;
      if (cVar7 == '\0') {
        uVar10 = 4;
        goto LAB_0077fb67;
      }
      uVar16 = *(undefined4 *)(param_1 + 0x8c);
      uVar10 = 3;
LAB_0077fb6e:
      thunk_FUN_007b4050(uVar16,uVar10,fVar17,fVar2);
    }
switchD_0077f525_caseD_3:
    iStack_44 = iStack_44 + 1;
    if (0x1d < iStack_44) {
      piStack_4[5] = (int)(*uStack_50 - fStack_34);
      return;
    }
  } while( true );
}


