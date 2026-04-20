/*
 * Program: Battlefield 1942
 * Function: ___strtoul
 * Entry: 0079d1cc
 * Naming: semantic
 */


ulonglong ___strtoul(uint param_1,int param_2,code *param_3,undefined8 param_4,int *param_5,
                    undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  ulonglong unaff_r16;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  
  iVar11 = 0;
  *param_7 = 0;
  uVar7 = 1;
  *param_6 = 0;
  iVar6 = 0;
  uVar9 = 0;
  uVar8 = 0;
  if (((((int)param_1 < 0) || (param_1 == 1)) || (0x24 < (int)param_1)) || (param_2 < 1)) {
    uVar7 = 0x40;
  }
  else {
    iVar11 = 1;
    unaff_r16 = (*param_3)(param_4,0,0);
  }
  if (param_1 != 0) {
    uVar8 = 0xffffffff / (ulonglong)param_1;
  }
  do {
    if (((param_2 < iVar11) || (iVar5 = (int)unaff_r16, iVar5 == -1)) || ((uVar7 & 0x60) != 0)) {
      if ((uVar7 & 0x34) == 0) {
        uVar9 = 0;
        *param_5 = 0;
      }
      else {
        *param_5 = iVar6 + iVar11 + -1;
      }
      (*param_3)(param_4,unaff_r16,1);
      return uVar9;
    }
    switch(uVar7) {
    case 1:
      bVar1 = false;
      if ((iVar5 < 0) || (0xff < iVar5)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        iVar3 = ___msl_GetThreadLocalData();
        uVar2 = *(ushort *)
                 (*(int *)(*(int *)(iVar3 + 0x1b4) + 8) + (int)((unaff_r16 & 0xffffffff) << 1)) &
                0x100;
      }
      if (uVar2 == 0) {
        if (iVar5 == 0x2b) {
          iVar11 = iVar11 + 1;
          unaff_r16 = (*param_3)(param_4,0,0);
        }
        else if (iVar5 == 0x2d) {
          iVar11 = iVar11 + 1;
          unaff_r16 = (*param_3)(param_4,0,0);
          *param_6 = 1;
        }
        uVar7 = 2;
      }
      else {
        unaff_r16 = (*param_3)(param_4,0,0);
        iVar6 = iVar6 + 1;
      }
      break;
    case 2:
      if (((param_1 == 0) || (param_1 == 0x10)) && (iVar5 == 0x30)) {
        uVar7 = 4;
        iVar11 = iVar11 + 1;
        unaff_r16 = (*param_3)(param_4,0,0);
      }
      else {
        uVar7 = 8;
      }
      break;
    case 4:
      if ((iVar5 == 0x58) || (iVar5 == 0x78)) {
        param_1 = 0x10;
        uVar7 = 8;
        iVar11 = iVar11 + 1;
        unaff_r16 = (*param_3)(param_4,0,0);
      }
      else {
        if (param_1 == 0) {
          param_1 = 8;
        }
        uVar7 = 0x10;
      }
      break;
    case 8:
    case 0x10:
      if (param_1 == 0) {
        param_1 = 10;
      }
      if (uVar8 == 0) {
        uVar8 = 0xffffffff / (ulonglong)param_1;
      }
      bVar1 = false;
      if ((iVar5 < 0) || (0xff < iVar5)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        iVar3 = ___msl_GetThreadLocalData();
        uVar2 = *(ushort *)
                 (*(int *)(*(int *)(iVar3 + 0x1b4) + 8) + (int)((unaff_r16 & 0xffffffff) << 1)) & 8;
      }
      if (uVar2 == 0) {
        bVar1 = false;
        if ((iVar5 < 0) || (0xff < iVar5)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = 0;
        }
        else {
          iVar3 = ___msl_GetThreadLocalData();
          uVar2 = *(ushort *)
                   (*(int *)(*(int *)(iVar3 + 0x1b4) + 8) + (int)((unaff_r16 & 0xffffffff) << 1)) &
                  1;
        }
        if (uVar2 != 0) {
          bVar1 = false;
          if ((iVar5 < 0) || (0xff < iVar5)) {
            bVar1 = true;
          }
          uVar4 = unaff_r16;
          if (!bVar1) {
            iVar3 = ___msl_GetThreadLocalData();
            uVar4 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0xc) + iVar5);
          }
          if ((int)uVar4 + -0x37 < (int)param_1) {
            bVar1 = false;
            if ((iVar5 < 0) || (0xff < iVar5)) {
              bVar1 = true;
            }
            if (!bVar1) {
              iVar3 = ___msl_GetThreadLocalData();
              unaff_r16 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1b4) + 0xc) + iVar5);
            }
            uVar4 = unaff_r16 - 0x37;
            goto LAB_0079d56c;
          }
        }
        if (uVar7 == 0x10) {
          uVar7 = 0x20;
        }
        else {
          uVar7 = 0x40;
        }
      }
      else {
        uVar4 = unaff_r16 - 0x30;
        if ((int)uVar4 < (int)param_1) {
LAB_0079d56c:
          if (uVar8 < (uVar9 & 0xffffffff)) {
            *param_7 = 1;
          }
          lVar10 = (longlong)(int)uVar9 * (longlong)(int)param_1;
          if ((-lVar10 - 1U & 0xffffffff) < (uVar4 & 0xffffffff)) {
            *param_7 = 1;
          }
          uVar9 = lVar10 + uVar4;
          uVar7 = 0x10;
          iVar11 = iVar11 + 1;
          unaff_r16 = (*param_3)(param_4,0,0);
        }
        else {
          bVar1 = uVar7 == 0x10;
          uVar7 = 0x40;
          if (bVar1) {
            uVar7 = 0x20;
          }
        }
      }
    }
  } while( true );
}


