/*
 * Program: BF1942_r.exe
 * Function: FUN_00930e17
 * Entry: 00930e17
 * Naming: address-based
 */


/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_00930e17(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  float *pfVar10;
  float *pfVar11;
  int *extraout_ECX;
  float *pfVar12;
  uint uVar13;
  int unaff_EBP;
  int iVar14;
  
  FUN_00922500();
  if ((char)extraout_ECX[2] != '\x05') {
    uVar8 = 0x80004005;
    goto LAB_0093120d;
  }
  iVar14 = *extraout_ECX;
  uVar13 = *(uint *)(iVar14 + 0x1058);
  iVar6 = extraout_ECX[1];
  if ((((*(uint *)(iVar6 + 0x1058) != uVar13 >> 1) &&
       ((*(uint *)(iVar6 + 0x1058) != 1 || (uVar13 != 1)))) ||
      ((*(uint *)(iVar6 + 0x105c) != *(uint *)(iVar14 + 0x105c) >> 1 &&
       ((*(uint *)(iVar6 + 0x105c) != 1 || (*(int *)(iVar14 + 0x105c) != 1)))))) ||
     ((*(int *)(iVar6 + 0x1060) != 1 || (*(int *)(iVar14 + 0x1060) != 1)))) {
    uVar8 = 0x80004005;
    goto LAB_0093120d;
  }
  if ((1 < uVar13) && ((uVar13 & 1) != 0)) {
    *(uint *)(iVar14 + 0x1058) = uVar13 & 0xfffffffe;
    piVar1 = (int *)(*extraout_ECX + 0x1064);
    *piVar1 = *piVar1 - *(int *)(*extraout_ECX + 0x1068);
  }
  uVar13 = *(uint *)(*extraout_ECX + 0x105c);
  if (1 < uVar13) {
    *(uint *)(*extraout_ECX + 0x105c) = uVar13 & 0xfffffffe;
  }
  if ((*(byte *)((int)extraout_ECX + 10) & 8) == 0) {
    iVar14 = *extraout_ECX;
    iVar6 = *(int *)(iVar14 + 4);
    if (((iVar6 == *(int *)(extraout_ECX[1] + 4)) && (1 < *(uint *)(iVar14 + 0x1058))) &&
       (1 < *(uint *)(iVar14 + 0x105c))) {
      if (iVar6 < 0x1d) {
        if (iVar6 == 0x1c) {
LAB_00930f92:
          iVar14 = FUN_00930207();
        }
        else {
          switch(iVar6) {
          default:
            goto switchD_00930f1f_caseD_14;
          case 0x15:
            iVar14 = FUN_0092f893();
            break;
          case 0x16:
            iVar14 = FUN_0092fb81();
            break;
          case 0x17:
            iVar14 = FUN_0092fbb2();
            break;
          case 0x18:
            iVar14 = FUN_0092fd02();
            break;
          case 0x19:
            iVar14 = FUN_0092fe26();
            break;
          case 0x1a:
            iVar14 = FUN_0092ff75();
            break;
          case 0x1b:
            iVar14 = FUN_009300c8();
          }
        }
      }
      else if (iVar6 == 0x1d) {
        iVar14 = FUN_009302a2();
      }
      else if (iVar6 == 0x1e) {
        iVar14 = FUN_009303ee();
      }
      else {
        if ((iVar6 == 0x28) || (iVar6 == 0x29)) goto switchD_00930f1f_caseD_14;
        if (iVar6 == 0x32) goto LAB_00930f92;
        if (iVar6 == 0x33) {
          iVar14 = FUN_0093051b();
        }
        else {
          if (iVar6 != 0x34) goto switchD_00930f1f_caseD_14;
          iVar14 = FUN_00930667();
        }
      }
      if (-1 < iVar14) {
        uVar8 = 0;
        goto LAB_0093120d;
      }
    }
  }
switchD_00930f1f_caseD_14:
  iVar14 = *(int *)(extraout_ECX[1] + 0x1058);
  pvVar9 = (void *)thunk_FUN_00494e6c(iVar14 << 4);
  *(void **)(unaff_EBP + -0x2c) = pvVar9;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar9 == (void *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  }
  else {
    _vector_constructor_iterator_(pvVar9,0x10,iVar14,(_func_void_ptr_void_ptr *)&LAB_00928c89);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x2c);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    uVar8 = 0x8007000e;
  }
  else {
    iVar14 = *(int *)(*extraout_ECX + 0x1058);
    if (*(int *)(*extraout_ECX + 0x105c) == 1) {
      pvVar9 = (void *)thunk_FUN_00494e6c(iVar14 << 4);
      *(void **)(unaff_EBP + -0x2c) = pvVar9;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      if (pvVar9 == (void *)0x0) {
        iVar14 = 0;
      }
      else {
        _vector_constructor_iterator_(pvVar9,0x10,iVar14,(_func_void_ptr_void_ptr *)&LAB_00928c89);
        iVar14 = *(int *)(unaff_EBP + -0x2c);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x24) = iVar14;
      *(int *)(unaff_EBP + -0x14) = iVar14;
    }
    else {
      pvVar9 = (void *)thunk_FUN_00494e6c(iVar14 << 5);
      *(void **)(unaff_EBP + -0x2c) = pvVar9;
      *(undefined4 *)(unaff_EBP + -4) = 2;
      if (pvVar9 == (void *)0x0) {
        iVar14 = 0;
      }
      else {
        _vector_constructor_iterator_
                  (pvVar9,0x10,iVar14 << 1,(_func_void_ptr_void_ptr *)&LAB_00928c89);
        iVar14 = *(int *)(unaff_EBP + -0x2c);
      }
      iVar6 = *(int *)(*extraout_ECX + 0x1058);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x24) = iVar14;
      *(int *)(unaff_EBP + -0x14) = iVar14;
      iVar14 = iVar6 * 0x10 + iVar14;
    }
    *(int *)(unaff_EBP + -0x10) = iVar14;
    if (*(int *)(unaff_EBP + -0x24) == 0) {
      uVar8 = 0x8007000e;
    }
    else {
      if (*(int *)(*extraout_ECX + 0x1058) == 1) {
        *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x14);
        iVar14 = *(int *)(unaff_EBP + -0x10);
      }
      else {
        *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x14) + 0x10;
        iVar14 = *(int *)(unaff_EBP + -0x10) + 0x10;
      }
      *(int *)(unaff_EBP + -0x2c) = iVar14;
      iVar14 = *(int *)(extraout_ECX[1] + 0x105c);
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
      if (iVar14 != 0) {
        do {
          iVar14 = *(int *)(unaff_EBP + -0x14);
          iVar6 = *(int *)(unaff_EBP + -0x18) * 2;
          (**(code **)(*(int *)*extraout_ECX + 4))(iVar6,0,iVar14);
          if (*(int *)(unaff_EBP + -0x10) != iVar14) {
            (**(code **)(*(int *)*extraout_ECX + 4))(iVar6 + 1,0,*(undefined4 *)(unaff_EBP + -0x10))
            ;
          }
          uVar13 = 0;
          if (*(int *)(extraout_ECX[1] + 0x1058) != 0) {
            *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
            do {
              iVar14 = uVar13 * 0x20;
              pfVar10 = (float *)(*(int *)(unaff_EBP + -0x28) + iVar14);
              fVar2 = *pfVar10;
              pfVar12 = (float *)(*(int *)(unaff_EBP + -0x14) + iVar14);
              fVar3 = *pfVar12;
              puVar7 = *(undefined4 **)(unaff_EBP + -0x20);
              fVar4 = pfVar10[1];
              *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 0x10;
              fVar5 = pfVar12[1];
              *(float *)(unaff_EBP + -0x44) = pfVar10[2] + pfVar12[2];
              pfVar11 = (float *)(*(int *)(unaff_EBP + -0x10) + iVar14);
              *(float *)(unaff_EBP + -0x40) = pfVar10[3] + pfVar12[3];
              *(float *)(unaff_EBP + -0x5c) = fVar2 + fVar3 + *pfVar11;
              fVar2 = pfVar11[1];
              fVar3 = pfVar11[2];
              pfVar10 = (float *)(*(int *)(unaff_EBP + -0x2c) + iVar14);
              *(float *)(unaff_EBP + -0x50) = *(float *)(unaff_EBP + -0x40) + pfVar11[3];
              uVar13 = uVar13 + 1;
              *(float *)(unaff_EBP + -0x6c) = *(float *)(unaff_EBP + -0x5c) + *pfVar10;
              *(float *)(unaff_EBP + -0x68) = fVar4 + fVar5 + fVar2 + pfVar10[1];
              fVar2 = pfVar10[2];
              fVar4 = pfVar10[3];
              *(float *)(unaff_EBP + -0x3c) = *(float *)(unaff_EBP + -0x6c) * 0.25;
              *(float *)(unaff_EBP + -0x38) = *(float *)(unaff_EBP + -0x68) * 0.25;
              *(float *)(unaff_EBP + -0x34) = (*(float *)(unaff_EBP + -0x44) + fVar3 + fVar2) * 0.25
              ;
              *(float *)(unaff_EBP + -0x30) = (*(float *)(unaff_EBP + -0x50) + fVar4) * 0.25;
              *puVar7 = *(undefined4 *)(unaff_EBP + -0x3c);
              puVar7[1] = *(undefined4 *)(unaff_EBP + -0x38);
              puVar7[2] = *(undefined4 *)(unaff_EBP + -0x34);
              puVar7[3] = *(undefined4 *)(unaff_EBP + -0x30);
            } while (uVar13 < *(uint *)(extraout_ECX[1] + 0x1058));
          }
          (**(code **)(*(int *)extraout_ECX[1] + 8))
                    (*(undefined4 *)(unaff_EBP + -0x18),0,*(undefined4 *)(unaff_EBP + -0x1c));
          *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
        } while (*(uint *)(unaff_EBP + -0x18) < *(uint *)(extraout_ECX[1] + 0x105c));
      }
      thunk_FUN_00494f3a(*(undefined4 *)(unaff_EBP + -0x24));
      uVar8 = 0;
    }
    thunk_FUN_00494f3a(*(undefined4 *)(unaff_EBP + -0x1c));
  }
LAB_0093120d:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar8;
}


