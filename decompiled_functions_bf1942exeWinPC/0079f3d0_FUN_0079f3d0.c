// Function: FUN_0079f3d0
// Address: 0079f3d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079f3d0(int param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  float *pfVar18;
  int *unaff_EBX;
  int *unaff_EBP;
  float10 fVar19;
  float *unaff_retaddr;
  int *piStack_24;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 *puStack_4;
  
  piVar7 = param_3;
  iVar5 = (**(code **)(*param_3 + 0x38))();
  if (iVar5 == 0) {
    return;
  }
  iVar5 = FUN_00508de0();
  piStack_24 = *(int **)(iVar5 + 0x58);
  if (piStack_24 == (int *)0x0) {
    return;
  }
  iVar5 = *DAT_00a897d4;
  uVar6 = (**(code **)(*piVar7 + 0x44))();
  piVar7 = (int *)(**(code **)(iVar5 + 0x1c))(uVar6);
  if ((piVar7 == (int *)0x0) ||
     (cVar4 = (**(code **)(*piVar7 + 0xc4))(), iVar5 = param_1, cVar4 != '\0')) goto LAB_0079f63b;
  if (param_1 != 0) {
    fStack_c = unaff_retaddr[1];
    fStack_10 = *unaff_retaddr;
    fStack_8 = unaff_retaddr[2];
    uVar6 = (**(code **)(*piVar7 + 0x1ac))(&param_1,*(undefined4 *)(param_1 + 0x48),&fStack_10);
    if ((char)param_1 != '\0') {
      uVar8 = (**(code **)(*piVar7 + 0xdc))(iVar5,uVar6);
      FUN_0079eeb0(uVar8,iVar5,uVar6);
    }
  }
  uVar6 = (**(code **)(*piVar7 + 0xcc))();
  iVar5 = FUN_0071d970(uVar6);
  if ((((iVar5 == 0) || (piVar9 = (int *)FUN_0071d6f0(4), piVar9 == (int *)0x0)) ||
      (iVar5 = (**(code **)(*piVar9 + 0x10))(), iVar5 == -1)) ||
     (iVar10 = (**(code **)(*piVar9 + 0x18))(iVar5), iVar10 == 0)) goto LAB_0079f63b;
  param_1 = (**(code **)(*piVar7 + 0x7c))();
  iVar11 = FUN_0071d970(param_1);
  if (iVar11 == 0) {
LAB_0079f53c:
    piStack_24 = (int *)0x0;
  }
  else {
    cVar4 = (**(code **)(**(int **)(iVar11 + 0x20) + 0x68))();
    if (cVar4 == '\0') {
      uVar6 = (**(code **)(*piVar7 + 0xd4))();
      param_1 = FUN_00742440(uVar6);
      iVar11 = FUN_0071d970(param_1);
    }
    if (iVar11 == 0) goto LAB_0079f53c;
    piStack_24 = (int *)FUN_0071d6f0(0);
  }
  iVar12 = (**(code **)(*piVar7 + 0x88))(param_1);
  if (((iVar11 != 0) && (piStack_24 != (int *)0x0)) && (iVar12 != 0)) {
    iVar11 = (**(code **)(*piStack_24 + 0x3c))();
    if (iVar11 < 4) {
      if (3 < 4 - iVar11) {
        do {
          iVar11 = iVar11 + 4;
          fVar1 = (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + -0x10 + iVar11 * 4) +
                  *(float *)(iVar12 + 0x34 + iVar5 * 4);
          *(float *)(iVar12 + 0x34 + iVar5 * 4) = fVar1;
          fVar1 = fVar1 + (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + -0xc +
                                         iVar11 * 4);
          *(float *)(iVar12 + 0x34 + iVar5 * 4) = fVar1;
          fVar1 = fVar1 + (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + -8 + iVar11 * 4)
          ;
          *(float *)(iVar12 + 0x34 + iVar5 * 4) = fVar1;
          *(float *)(iVar12 + 0x34 + iVar5 * 4) =
               (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + -4 + iVar11 * 4) + fVar1;
        } while (iVar11 < 0);
      }
      if (iVar11 < 4) {
        iVar11 = iVar11 << 2;
        do {
          piVar7 = (int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + iVar11);
          iVar11 = iVar11 + 4;
          *(float *)(iVar12 + 0x34 + iVar5 * 4) =
               (float)*piVar7 + *(float *)(iVar12 + 0x34 + iVar5 * 4);
        } while (iVar11 < 0xd);
      }
    }
    else if (iVar11 == 4) {
      *(float *)(iVar12 + 0x34 + iVar5 * 4) =
           (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + 0x10) +
           *(float *)(iVar12 + 0x34 + iVar5 * 4);
    }
    else if (iVar11 == 5) {
      fVar1 = (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + 8) +
              *(float *)(iVar12 + 0x34 + iVar5 * 4);
      *(float *)(iVar12 + 0x34 + iVar5 * 4) = fVar1;
      fVar1 = fVar1 + (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + 0xc);
      *(float *)(iVar12 + 0x34 + iVar5 * 4) = fVar1;
      *(float *)(iVar12 + 0x34 + iVar5 * 4) =
           (float)*(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x3c) + 0x14) + fVar1;
    }
  }
LAB_0079f63b:
  pfVar13 = (float *)(**(code **)(*unaff_EBX + 0x18))();
  piVar7 = DAT_00a897d4;
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  pfVar13 = (float *)0x0;
  param_1 = 0;
  iVar5 = (**(code **)(*DAT_00a897d4 + 4))();
  piVar9 = piVar7;
  if (iVar5 != 0) {
    do {
      piVar14 = (int *)(**(code **)(*piVar9 + 0x14))(pfVar13);
      cVar4 = (**(code **)(*piVar14 + 0xc4))();
      if (cVar4 == '\0') {
        iVar5 = *(int *)(param_1 + 0xac);
        (**(code **)(*piVar14 + 0xb0))();
        iVar10 = FUN_00474ca0();
        if (iVar5 != *(int *)(iVar10 + 0xac)) {
          uVar15 = (**(code **)(*piVar14 + 0xcc))();
          if ((((uVar15 & 0xffff) != 0) &&
              (piVar16 = (int *)(*DAT_00a786f0 + -8 + (uVar15 & 0xffff) * 8),
              *(short *)((int)piVar16 + 6) == (short)(uVar15 >> 0x10))) &&
             (iVar5 = *piVar16, iVar5 != 0)) {
            piVar16 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
            pfVar13 = (float *)(**(code **)(*piVar16 + 0x34))();
            fStack_10 = pfVar13[1];
            fStack_c = pfVar13[2];
            fVar3 = (float)piVar7 - *pfVar13;
            if (SQRT(fVar3 * fVar3 +
                     (fVar1 - fStack_10) * (fVar1 - fStack_10) +
                     (fVar2 - fStack_c) * (fVar2 - fStack_c)) < _DAT_008c3f48) {
              iVar5 = *unaff_EBX;
              uVar6 = (**(code **)(*piVar14 + 0xd4))();
              uVar6 = (**(code **)(iVar5 + 0x54))(uVar6);
              piVar16 = (int *)FUN_0071d970(uVar6);
              iVar5 = *piVar16;
              fVar19 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
              (**(code **)(iVar5 + 0xc))((float)fVar19);
              if ((piVar16 != (int *)0xffffffdc) && (iVar5 = piVar16[0xc], iVar5 != 0)) {
                unaff_EBX = (int *)FUN_007223b0(0x28);
                piVar16 = DAT_00a89fb0;
                if (unaff_EBX == (int *)0x0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = *(undefined4 *)(iVar5 + 8);
                  puVar17 = (undefined4 *)(**(code **)(*unaff_EBP + 0x18))();
                  uVar8 = 0x3f800000;
                  fVar19 = (float10)(**(code **)(*piVar16 + 4))(0x3f800000);
                  uVar6 = FUN_007a3420(*puVar17,puVar17[1],puVar17[2],*puStack_4,puStack_4[1],
                                       puStack_4[2],uVar6,0,(float)fVar19,uVar8);
                  piVar9 = piStack_24;
                }
                (**(code **)(*piVar14 + 0x144))(uVar6,0xffffffff);
              }
            }
          }
        }
      }
      pfVar13 = (float *)((int)unaff_retaddr + 1);
      pfVar18 = (float *)(**(code **)(*piVar9 + 4))();
      unaff_retaddr = pfVar13;
    } while (pfVar13 < pfVar18);
  }
  return;
}


