/*
 * Program: Battlefield 1942
 * Function: FUN_00388c98
 * Entry: 00388c98
 * Naming: address-based
 */


void FUN_00388c98(longlong param_1,ulonglong param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulonglong uVar8;
  size_t sVar9;
  ulonglong uVar10;
  longlong lVar11;
  char cVar12;
  longlong lVar13;
  
  iVar4 = (int)param_1;
  uVar2 = *(uint *)(iVar4 + 0x1c);
  uVar10 = (ulonglong)uVar2;
  uVar3 = *(uint *)(iVar4 + 0x24);
  lVar11 = param_1 + (ulonglong)*(uint *)(iVar4 + 0x154);
  if (uVar10 == 0) {
    ___msl_assertion_failed("s->m_len > 0","lzo_swd.ch",s_swd_search_009255fc,0x1d6);
  }
  pcVar5 = (char *)(lVar11 + 0x16c);
  cVar12 = pcVar5[uVar2 - 1];
  do {
    bVar1 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar1) {
      return;
    }
    lVar13 = param_1 + 0x16c + param_2;
    if ((ulonglong)*(uint *)(iVar4 + 0x24) <= (uVar10 & 0xffffffff)) {
      ___msl_assertion_failed("m_len < s->look","lzo_swd.ch",s_swd_search_009255fc,0x1df);
    }
    pcVar6 = (char *)lVar13;
    if ((((cVar12 == (pcVar6 + (int)uVar10)[-1]) && (pcVar6[(int)uVar10] == pcVar5[(int)uVar10])) &&
        (*pcVar6 == *pcVar5)) && (pcVar6[1] == *(char *)((int)lVar11 + 0x16d))) {
      iVar7 = _memcmp(pcVar5,pcVar6,3);
      if (iVar7 != 0) {
        ___msl_assertion_failed
                  ("memcmp(bp,&b[node],3) == 0","lzo_swd.ch",s_swd_search_009255fc,0x1ea);
      }
      uVar8 = lVar11 + 0x16e;
      lVar13 = lVar13 + 2;
      do {
        uVar8 = uVar8 + 1;
        if ((lVar11 + (ulonglong)uVar3 + 0x16c & 0xffffffff) <= (uVar8 & 0xffffffff)) break;
        lVar13 = lVar13 + 1;
      } while (*(char *)uVar8 == *(char *)lVar13);
      uVar8 = uVar8 - (lVar11 + 0x16c);
      sVar9 = (size_t)uVar8;
      iVar7 = _memcmp(pcVar5,pcVar6,sVar9);
      if (iVar7 != 0) {
        ___msl_assertion_failed
                  ("memcmp(bp,&b[node],i) == 0","lzo_swd.ch",s_swd_search_009255fc,0x1fe);
      }
      if (((uVar8 & 0xffffffff) < 0x22) &&
         (iVar7 = iVar4 + (int)((uVar8 & 0xffffffff) << 2), *(int *)(iVar7 + 0xbc) == 0)) {
        *(int *)(iVar7 + 0xbc) = (int)param_2 + 1;
      }
      if ((uVar10 & 0xffffffff) < (uVar8 & 0xffffffff)) {
        *(size_t *)(iVar4 + 0x1c) = sVar9;
        *(int *)(iVar4 + 0xb8) = (int)param_2;
        if ((uVar8 & 0xffffffff) == (ulonglong)*(uint *)(iVar4 + 0x24)) {
          return;
        }
        if ((ulonglong)*(uint *)(iVar4 + 0x10) <= (uVar8 & 0xffffffff)) {
          return;
        }
        if ((ulonglong)*(ushort *)(&DAT_0002e16a + iVar4 + (int)((param_2 & 0xffffffff) << 1)) <
            (uVar8 & 0xffffffff)) {
          return;
        }
        cVar12 = pcVar5[sVar9 - 1];
        uVar10 = uVar8;
      }
    }
    param_2 = (ulonglong)*(ushort *)(iVar4 + (int)((param_2 & 0xffffffff) << 1) + 0x1516c);
  } while( true );
}


