/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::floatToString
 * Entry: 00529528
 * Naming: semantic
 */


/* dice::meme::Memory::floatToString(float, int, char*) */

void __thiscall
dice::meme::Memory::floatToString(Memory *this,float param_1,int param_2,char *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  bool bVar10;
  double dVar11;
  char local_70 [32];
  undefined4 local_50;
  undefined4 local_48;
  
  dVar11 = (double)param_1;
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  bVar10 = dVar11 < 0.0;
  if (bVar10) {
    dVar11 = -dVar11;
    *param_3 = '-';
  }
  uVar4 = (uint)bVar10;
  uVar8 = (ulonglong)(uint)(int)dVar11;
  if ((int)dVar11 == 0) {
    param_3[bVar10] = '0';
    uVar4 = uVar4 + 1;
  }
  else {
    pcVar6 = local_70;
    iVar7 = 0;
    while (uVar9 = (uint)uVar8, uVar9 != 0) {
      iVar1 = (int)uVar9 / 10 + ((int)uVar9 >> 0x1f);
      *pcVar6 = (char)uVar8 +
                ((char)iVar1 -
                ((char)((char)((int)uVar9 / 0xa000000) + ((char)(uVar8 >> 0x18) >> 7)) >> 7)) * -10
                + '0';
      pcVar6 = pcVar6 + 1;
      iVar7 = iVar7 + 1;
      uVar8 = (longlong)iVar1 + (ulonglong)(uVar9 >> 0x1f);
    }
    pcVar5 = local_70 + iVar7;
    pcVar6 = param_3 + uVar4;
    while( true ) {
      bVar10 = iVar7 == 0;
      iVar7 = iVar7 + -1;
      pcVar5 = pcVar5 + -1;
      if (bVar10) break;
      uVar4 = uVar4 + 1;
      *pcVar6 = *pcVar5;
      pcVar6 = pcVar6 + 1;
    }
  }
  if (param_2 != 0) {
    param_3[uVar4] = '.';
    lVar3 = 0;
    uVar4 = uVar4 + 1;
    dVar11 = dVar11 - ((double)(CONCAT44(local_50,(int)dVar11) ^ 0x80000000) - 4503601774854144.0);
    if (0 < param_2) {
      if (8 < param_2) {
        bVar10 = false;
        if ((-1 < param_2) && (param_2 < 0x7fffffff)) {
          bVar10 = true;
        }
        if (bVar10) {
          uVar8 = (ulonglong)((longlong)param_2 + -1 << 0x20) >> 0x23;
          if (0 < param_2 + -8) {
            do {
              lVar3 = lVar3 + 8;
              iVar7 = (int)(dVar11 * 10.0);
              param_3[uVar4] = (char)iVar7 + '0';
              dVar11 = (dVar11 * 10.0 -
                       ((double)(CONCAT44(local_48,iVar7) ^ 0x80000000) - 4503601774854144.0)) *
                       10.0;
              iVar7 = (int)dVar11;
              param_3[uVar4 + 1] = (char)iVar7 + '0';
              dVar11 = (dVar11 - ((double)(CONCAT44(local_50,iVar7) ^ 0x80000000) -
                                 4503601774854144.0)) * 10.0;
              iVar7 = (int)dVar11;
              param_3[uVar4 + 2] = (char)iVar7 + '0';
              dVar11 = (dVar11 - ((double)(CONCAT44(local_48,iVar7) ^ 0x80000000) -
                                 4503601774854144.0)) * 10.0;
              iVar7 = (int)dVar11;
              param_3[uVar4 + 3] = (char)iVar7 + '0';
              dVar11 = (dVar11 - ((double)(CONCAT44(local_50,iVar7) ^ 0x80000000) -
                                 4503601774854144.0)) * 10.0;
              iVar7 = (int)dVar11;
              param_3[uVar4 + 4] = (char)iVar7 + '0';
              dVar11 = (dVar11 - ((double)(CONCAT44(local_48,iVar7) ^ 0x80000000) -
                                 4503601774854144.0)) * 10.0;
              iVar7 = (int)dVar11;
              param_3[uVar4 + 5] = (char)iVar7 + '0';
              dVar11 = (dVar11 - ((double)(CONCAT44(local_50,iVar7) ^ 0x80000000) -
                                 4503601774854144.0)) * 10.0;
              iVar7 = (int)dVar11;
              param_3[uVar4 + 6] = (char)iVar7 + '0';
              dVar11 = (dVar11 - ((double)(CONCAT44(local_48,iVar7) ^ 0x80000000) -
                                 4503601774854144.0)) * 10.0;
              iVar7 = (int)dVar11;
              param_3[uVar4 + 7] = (char)iVar7 + '0';
              uVar4 = uVar4 + 8;
              dVar11 = dVar11 - ((double)(CONCAT44(local_50,iVar7) ^ 0x80000000) -
                                4503601774854144.0);
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
        }
      }
      lVar2 = param_2 - lVar3;
      pcVar6 = param_3 + uVar4;
      if ((int)lVar3 < param_2) {
        do {
          uVar4 = uVar4 + 1;
          iVar7 = (int)(dVar11 * 10.0);
          *pcVar6 = (char)iVar7 + '0';
          pcVar6 = pcVar6 + 1;
          dVar11 = dVar11 * 10.0 -
                   ((double)(CONCAT44(local_48,iVar7) ^ 0x80000000) - 4503601774854144.0);
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
      }
    }
  }
  param_3[uVar4] = '\0';
  return;
}


