/*
 * Program: Battlefield 1942
 * Function: std::__putnumber<char,char*>
 * Entry: 007f5080
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__putnumber<char, char*>(char*, std::ios_base&, char, char const*, int, char const,
   int) */

char * std::__putnumber<char,char*>
                 (char *param_1,ios_base *param_2,char param_3,char *param_4,int param_5,
                 char param_6,int param_7)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  lVar7 = (longlong)param_7;
  pcVar8 = (char *)(int)param_6;
  lVar10 = (longlong)param_5;
  lVar5 = 0;
  if ((int)(lVar10 + lVar7) < (int)*(uint *)(param_2 + 0x2c)) {
    lVar5 = (ulonglong)*(uint *)(param_2 + 0x2c) - (lVar10 + lVar7);
  }
  uVar4 = *(ushort *)(param_2 + 0x30) & 0xb0;
  iVar6 = (int)lVar5;
  if ((uVar4 != 0x20) && (uVar4 != 0x10)) {
    lVar11 = 0;
    if (0 < iVar6) {
      if (8 < iVar6) {
        bVar3 = false;
        if ((-1 < iVar6) && (iVar6 < 0x7fffffff)) {
          bVar3 = true;
        }
        if ((bVar3) && (uVar12 = (ulonglong)(lVar5 + -1 << 0x20) >> 0x23, 0 < iVar6 + -8)) {
          do {
            *param_1 = param_3;
            lVar11 = lVar11 + 8;
            param_1[1] = param_3;
            param_1[2] = param_3;
            param_1[3] = param_3;
            param_1[4] = param_3;
            param_1[5] = param_3;
            param_1[6] = param_3;
            param_1[7] = param_3;
            param_1 = param_1 + 8;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      lVar9 = lVar5 - lVar11;
      if ((int)lVar11 < iVar6) {
        do {
          *param_1 = param_3;
          param_1 = param_1 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
    }
  }
  lVar11 = 0;
  if (0 < param_5) {
    if (8 < param_5) {
      bVar3 = false;
      if ((-1 < param_5) && (param_5 < 0x7fffffff)) {
        bVar3 = true;
      }
      if ((bVar3) && (uVar12 = (ulonglong)(lVar10 + -1 << 0x20) >> 0x23, 0 < param_5 + -8)) {
        do {
          lVar11 = lVar11 + 8;
          cVar1 = param_4[1];
          *param_1 = *param_4;
          cVar2 = param_4[2];
          param_1[1] = cVar1;
          cVar1 = param_4[3];
          param_1[2] = cVar2;
          cVar2 = param_4[4];
          param_1[3] = cVar1;
          cVar1 = param_4[5];
          param_1[4] = cVar2;
          cVar2 = param_4[6];
          param_1[5] = cVar1;
          cVar1 = param_4[7];
          param_4 = param_4 + 8;
          param_1[6] = cVar2;
          param_1[7] = cVar1;
          param_1 = param_1 + 8;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    lVar10 = lVar10 - lVar11;
    if ((int)lVar11 < param_5) {
      do {
        cVar1 = *param_4;
        param_4 = param_4 + 1;
        *param_1 = cVar1;
        param_1 = param_1 + 1;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
  }
  if (uVar4 == 0x10) {
    lVar10 = 0;
    if (0 < iVar6) {
      if (8 < iVar6) {
        bVar3 = false;
        if ((-1 < iVar6) && (iVar6 < 0x7fffffff)) {
          bVar3 = true;
        }
        if ((bVar3) && (uVar12 = (ulonglong)(lVar5 + -1 << 0x20) >> 0x23, 0 < iVar6 + -8)) {
          do {
            *param_1 = param_3;
            lVar10 = lVar10 + 8;
            param_1[1] = param_3;
            param_1[2] = param_3;
            param_1[3] = param_3;
            param_1[4] = param_3;
            param_1[5] = param_3;
            param_1[6] = param_3;
            param_1[7] = param_3;
            param_1 = param_1 + 8;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      lVar11 = lVar5 - lVar10;
      if ((int)lVar10 < iVar6) {
        do {
          *param_1 = param_3;
          param_1 = param_1 + 1;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
    }
  }
  lVar10 = 0;
  if (0 < param_7) {
    if (8 < param_7) {
      bVar3 = false;
      if ((-1 < param_7) && (param_7 < 0x7fffffff)) {
        bVar3 = true;
      }
      if ((bVar3) && (uVar12 = (ulonglong)(lVar7 + -1 << 0x20) >> 0x23, 0 < param_7 + -8)) {
        do {
          lVar10 = lVar10 + 8;
          cVar1 = pcVar8[1];
          *param_1 = *pcVar8;
          cVar2 = pcVar8[2];
          param_1[1] = cVar1;
          cVar1 = pcVar8[3];
          param_1[2] = cVar2;
          cVar2 = pcVar8[4];
          param_1[3] = cVar1;
          cVar1 = pcVar8[5];
          param_1[4] = cVar2;
          cVar2 = pcVar8[6];
          param_1[5] = cVar1;
          cVar1 = pcVar8[7];
          pcVar8 = pcVar8 + 8;
          param_1[6] = cVar2;
          param_1[7] = cVar1;
          param_1 = param_1 + 8;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    lVar7 = lVar7 - lVar10;
    if ((int)lVar10 < param_7) {
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *param_1 = cVar1;
        param_1 = param_1 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  if (uVar4 == 0x20) {
    lVar7 = 0;
    if (0 < iVar6) {
      if (8 < iVar6) {
        bVar3 = false;
        if ((-1 < iVar6) && (iVar6 < 0x7fffffff)) {
          bVar3 = true;
        }
        if ((bVar3) && (uVar12 = (ulonglong)(lVar5 + -1 << 0x20) >> 0x23, 0 < iVar6 + -8)) {
          do {
            *param_1 = param_3;
            lVar7 = lVar7 + 8;
            param_1[1] = param_3;
            param_1[2] = param_3;
            param_1[3] = param_3;
            param_1[4] = param_3;
            param_1[5] = param_3;
            param_1[6] = param_3;
            param_1[7] = param_3;
            param_1 = param_1 + 8;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      lVar5 = lVar5 - lVar7;
      if ((int)lVar7 < iVar6) {
        do {
          *param_1 = param_3;
          param_1 = param_1 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
    }
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return param_1;
}


