/*
 * Program: Battlefield 1942
 * Function: ___strtoull
 * Entry: 0079d61c
 * Naming: semantic
 */


ulonglong ___strtoull(ulonglong param_1,int param_2,code *param_3,undefined8 param_4,
                     undefined8 param_5,undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong unaff_r20;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  
  iVar14 = 0;
  *param_7 = 0;
  iVar8 = (int)param_1;
  uVar15 = 1;
  *param_6 = 0;
  iVar9 = 0;
  uVar12 = 0;
  uVar10 = 0;
  uVar13 = 0;
  uVar11 = 0;
  if ((((iVar8 < 0) || (iVar8 == 1)) || (0x24 < iVar8)) || (param_2 < 1)) {
    uVar15 = 0x40;
  }
  else {
    iVar14 = 1;
    unaff_r20 = (*param_3)(param_4,0,0);
  }
  if (iVar8 != 0) {
    uVar13 = 0xffffffffffffffff;
    uVar11 = FUN_007a452c(0xffffffffffffffff,0xffffffffffffffff,iVar8 >> 0x1f,param_1);
  }
  do {
    if (((param_2 < iVar14) || (iVar8 = (int)unaff_r20, iVar8 == -1)) || ((uVar15 & 0x60) != 0)) {
      if ((uVar15 & 0x34) == 0) {
        *(int *)param_5 = 0;
        uVar10 = 0;
      }
      else {
        *(int *)param_5 = iVar9 + iVar14 + -1;
      }
      (*param_3)(param_4,unaff_r20,1);
      return uVar10;
    }
    iVar3 = (int)param_1;
    switch(uVar15) {
    case 1:
      bVar1 = false;
      if ((iVar8 < 0) || (0xff < iVar8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        iVar3 = ___msl_GetThreadLocalData();
        uVar2 = *(ushort *)
                 (*(int *)(*(int *)(iVar3 + 0x1b4) + 8) + (int)((unaff_r20 & 0xffffffff) << 1)) &
                0x100;
      }
      if (uVar2 == 0) {
        if (iVar8 == 0x2b) {
          iVar14 = iVar14 + 1;
          unaff_r20 = (*param_3)(param_4,0,0);
        }
        else if (iVar8 == 0x2d) {
          iVar14 = iVar14 + 1;
          unaff_r20 = (*param_3)(param_4,0,0);
          *param_6 = 1;
        }
        uVar15 = 2;
      }
      else {
        unaff_r20 = (*param_3)(param_4,0,0);
        iVar9 = iVar9 + 1;
      }
      break;
    case 2:
      if (((iVar3 == 0) || (iVar3 == 0x10)) && (iVar8 == 0x30)) {
        uVar15 = 4;
        iVar14 = iVar14 + 1;
        unaff_r20 = (*param_3)(param_4,0,0);
      }
      else {
        uVar15 = 8;
      }
      break;
    case 4:
      if ((iVar8 == 0x58) || (iVar8 == 0x78)) {
        param_1 = 0x10;
        uVar15 = 8;
        iVar14 = iVar14 + 1;
        unaff_r20 = (*param_3)(param_4,0,0);
      }
      else {
        if (iVar3 == 0) {
          param_1 = 8;
        }
        uVar15 = 0x10;
      }
      break;
    case 8:
    case 0x10:
      if (iVar3 == 0) {
        param_1 = 10;
      }
      iVar3 = (int)param_1;
      if (uVar13 == 0 && uVar11 == 0) {
        uVar13 = 0xffffffffffffffff;
        uVar11 = FUN_007a452c(0xffffffffffffffff,0xffffffffffffffff,iVar3 >> 0x1f,param_1);
      }
      bVar1 = false;
      if ((iVar8 < 0) || (0xff < iVar8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        iVar4 = ___msl_GetThreadLocalData();
        uVar2 = *(ushort *)
                 (*(int *)(*(int *)(iVar4 + 0x1b4) + 8) + (int)((unaff_r20 & 0xffffffff) << 1)) & 8;
      }
      if (uVar2 == 0) {
        bVar1 = false;
        if ((iVar8 < 0) || (0xff < iVar8)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = 0;
        }
        else {
          iVar4 = ___msl_GetThreadLocalData();
          uVar2 = *(ushort *)
                   (*(int *)(*(int *)(iVar4 + 0x1b4) + 8) + (int)((unaff_r20 & 0xffffffff) << 1)) &
                  1;
        }
        if (uVar2 != 0) {
          bVar1 = false;
          if ((iVar8 < 0) || (0xff < iVar8)) {
            bVar1 = true;
          }
          uVar7 = unaff_r20;
          if (!bVar1) {
            iVar4 = ___msl_GetThreadLocalData();
            uVar7 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0xc) + iVar8);
          }
          if ((int)uVar7 + -0x37 < iVar3) {
            bVar1 = false;
            if ((iVar8 < 0) || (0xff < iVar8)) {
              bVar1 = true;
            }
            if (!bVar1) {
              iVar4 = ___msl_GetThreadLocalData();
              unaff_r20 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar4 + 0x1b4) + 0xc) + iVar8);
            }
            uVar7 = unaff_r20 - 0x37;
            goto LAB_0079d9fc;
          }
        }
        if (uVar15 == 0x10) {
          uVar15 = 0x20;
        }
        else {
          uVar15 = 0x40;
        }
      }
      else {
        uVar7 = unaff_r20 - 0x30;
        if ((int)uVar7 < iVar3) {
LAB_0079d9fc:
          if (uVar11 < uVar10 || uVar11 - uVar10 < (ulonglong)(uVar13 < uVar12)) {
            *param_7 = 1;
          }
          uVar6 = (longlong)(int)uVar12 * (longlong)iVar3;
          iVar8 = (int)uVar7 >> 0x1f;
          lVar5 = ((uVar12 & 0xffffffff) * (param_1 & 0xffffffff) >> 0x20) +
                  (longlong)(int)uVar10 * (longlong)iVar3 +
                  (longlong)(int)uVar12 * (longlong)(iVar3 >> 0x1f);
          uVar10 = -lVar5 - 1;
          if (uVar10 < (ulonglong)(longlong)iVar8 ||
              uVar10 - (longlong)iVar8 < (ulonglong)(-uVar6 - 1 < uVar7)) {
            *param_7 = 1;
          }
          uVar12 = uVar6 + uVar7;
          uVar10 = lVar5 + iVar8 + (ulonglong)CARRY8(uVar6,uVar7);
          uVar15 = 0x10;
          iVar14 = iVar14 + 1;
          unaff_r20 = (*param_3)(param_4,0,0);
        }
        else {
          bVar1 = uVar15 == 0x10;
          uVar15 = 0x40;
          if (bVar1) {
            uVar15 = 0x20;
          }
        }
      }
    }
  } while( true );
}


