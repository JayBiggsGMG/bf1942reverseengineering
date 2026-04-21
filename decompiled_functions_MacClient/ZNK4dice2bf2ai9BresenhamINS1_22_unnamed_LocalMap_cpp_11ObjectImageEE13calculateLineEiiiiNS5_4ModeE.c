/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice2bf2ai9BresenhamINS1_22@unnamed@LocalMap_cpp@11ObjectImageEE13calculateLineEiiiiNS5_4ModeE
 * Entry: 008d9a20
 * Naming: semantic
 */


void __ZNK4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEE13calculateLineEiiiiNS5_4ModeE
               (undefined4 *param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
               int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34 [13];
  
  if (param_6 == 1) {
    uVar11 = (ulonglong)param_5 - param_3;
    uVar12 = (ulonglong)param_4 - param_2;
    cVar9 = FUN_00651110(*param_1);
    if (cVar9 != '\0') {
      if ((int)uVar12 < 0) {
        uVar12 = -uVar12;
        lVar13 = -1;
      }
      else {
        lVar13 = 1;
      }
      if ((int)uVar11 < 0) {
        uVar11 = -uVar11;
        lVar7 = -1;
      }
      else {
        lVar7 = 1;
      }
      lVar15 = (uVar12 & 0x7fffffff) * 2;
      lVar16 = (uVar11 & 0x7fffffff) * 2;
      iVar10 = (int)lVar15;
      iVar8 = (int)lVar16;
      if (iVar8 < iVar10) {
        uVar11 = uVar12;
        for (iVar8 = 0; iVar8 < (int)uVar12; iVar8 = iVar8 + 1) {
          uVar5 = uVar11 + lVar16;
          param_2 = param_2 + lVar13;
          if (iVar10 < (int)uVar5) {
            uVar5 = uVar5 + (uVar12 & 0x7fffffff) * -2;
            iVar6 = (int)uVar5 + (int)uVar11;
            param_3 = param_3 + lVar7;
            if (iVar6 < iVar10) {
              cVar9 = FUN_00651110(*param_1,param_2,param_3 - lVar7);
            }
            else {
              if (iVar10 < iVar6) {
                cVar9 = FUN_00651110(*param_1,param_2 - lVar13,param_3);
                if (cVar9 == '\0') {
                  return;
                }
                goto LAB_008d9e80;
              }
              cVar9 = FUN_00651110(*param_1,param_2,param_3 - lVar7);
              if (cVar9 == '\0') {
                return;
              }
              cVar9 = FUN_00651110(*param_1,param_2 - lVar13,param_3);
            }
            if (cVar9 == '\0') {
              return;
            }
          }
LAB_008d9e80:
          cVar9 = FUN_00651110(*param_1,param_2,param_3);
          if (cVar9 == '\0') {
            return;
          }
          uVar11 = uVar5;
        }
      }
      else {
        uVar12 = uVar11;
        for (iVar10 = 0; iVar10 < (int)uVar11; iVar10 = iVar10 + 1) {
          uVar5 = uVar12 + lVar15;
          param_3 = param_3 + lVar7;
          if (iVar8 < (int)uVar5) {
            uVar5 = uVar5 + (uVar11 & 0x7fffffff) * -2;
            iVar6 = (int)uVar5 + (int)uVar12;
            param_2 = param_2 + lVar13;
            if (iVar6 < iVar8) {
              cVar9 = FUN_00651110(*param_1,param_2 - lVar13,param_3);
            }
            else {
              if (iVar8 < iVar6) {
                cVar9 = FUN_00651110(*param_1,param_2,param_3 - lVar7);
                if (cVar9 == '\0') {
                  return;
                }
                goto LAB_008d9db4;
              }
              cVar9 = FUN_00651110(*param_1,param_2 - lVar13,param_3);
              if (cVar9 == '\0') {
                return;
              }
              cVar9 = FUN_00651110(*param_1,param_2,param_3 - lVar7);
            }
            if (cVar9 == '\0') {
              return;
            }
          }
LAB_008d9db4:
          cVar9 = FUN_00651110(*param_1,param_2,param_3);
          if (cVar9 == '\0') {
            return;
          }
          uVar12 = uVar5;
        }
      }
    }
  }
  else if ((param_6 < 1) && (-1 < param_6)) {
    local_40 = (uint)param_2;
    local_3c = (uint)param_3;
    local_38 = param_4;
    local_34[0] = param_5;
    if ((int)param_4 < (int)local_40) {
      std::swap<int>((int *)&local_40,(int *)&local_38);
      std::swap<int>((int *)&local_3c,(int *)local_34);
    }
    uVar4 = local_34[0];
    uVar3 = local_38;
    uVar2 = local_3c;
    uVar1 = local_40;
    lVar13 = (ulonglong)local_38 - (ulonglong)local_40;
    iVar10 = local_34[0] - local_3c;
    if ((lVar13 == 0) && (iVar10 == 0)) {
      FUN_00651110(*param_1,(ulonglong)local_40,local_3c);
    }
    else {
      uVar14 = 1;
      iVar8 = _abs(iVar10);
      if ((int)lVar13 < iVar8) {
        if (iVar10 < 0) {
          local_40 = -uVar2;
          local_3c = uVar1;
          local_38 = -uVar4;
          uVar14 = 3;
          local_34[0] = uVar3;
        }
        else {
          uVar14 = 4;
          std::swap<int>((int *)&local_40,(int *)&local_3c);
          std::swap<int>((int *)&local_38,(int *)local_34);
        }
      }
      else if (iVar10 < 0) {
        local_3c = -uVar2;
        local_34[0] = -uVar4;
        uVar14 = 2;
      }
      uVar12 = (ulonglong)local_40;
      uVar11 = (ulonglong)local_3c;
      lVar7 = local_38 - uVar12;
      uVar5 = local_34[0] - uVar11;
      lVar15 = (uVar5 & 0x7fffffff) * 2;
      lVar13 = lVar15 - lVar7;
      if (uVar14 == 3) {
        cVar9 = FUN_00651110(*param_1,uVar11,-uVar12);
        goto joined_r0x008d9b94;
      }
      if (uVar14 < 3) {
        if (uVar14 == 1) {
          cVar9 = FUN_00651110(*param_1,uVar12,uVar11);
          goto joined_r0x008d9b94;
        }
        if (uVar14 != 0) {
          cVar9 = FUN_00651110(*param_1,uVar12,-uVar11);
          goto joined_r0x008d9b94;
        }
      }
      else if (uVar14 < 5) {
        cVar9 = FUN_00651110(*param_1,uVar11,uVar12);
        goto joined_r0x008d9b94;
      }
LAB_008d9ca4:
      do {
        while( true ) {
          if ((int)local_38 <= (int)uVar12) {
            return;
          }
          lVar16 = lVar15;
          if (0 < (int)lVar13) {
            uVar11 = uVar11 + 1;
            lVar16 = (uVar5 - lVar7 & 0x7fffffff) << 1;
          }
          lVar13 = lVar13 + lVar16;
          uVar12 = uVar12 + 1;
          if (uVar14 != 3) break;
          cVar9 = FUN_00651110(*param_1,uVar11,-uVar12);
          if (cVar9 == '\0') {
            return;
          }
        }
        if (uVar14 < 3) {
          if (uVar14 == 1) {
            cVar9 = FUN_00651110(*param_1,uVar12,uVar11);
          }
          else {
            if (uVar14 == 0) goto LAB_008d9ca4;
            cVar9 = FUN_00651110(*param_1,uVar12,-uVar11);
          }
        }
        else {
          if (4 < uVar14) goto LAB_008d9ca4;
          cVar9 = FUN_00651110(*param_1,uVar11,uVar12);
        }
joined_r0x008d9b94:
      } while (cVar9 != '\0');
    }
  }
  return;
}


