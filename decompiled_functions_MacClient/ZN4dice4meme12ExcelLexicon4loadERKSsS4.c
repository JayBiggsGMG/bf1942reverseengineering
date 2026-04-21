/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4meme12ExcelLexicon4loadERKSsS4_
 * Entry: 005fdde0
 * Naming: semantic
 */


longlong __ZN4dice4meme12ExcelLexicon4loadERKSsS4_
                   (ExcelLexicon *param_1,byte *param_2,string *param_3)

{
  char cVar1;
  int unaff_10000129;
  char *pcVar2;
  FILE *pFVar4;
  longlong lVar3;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  string *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  uint local_4060;
  char local_405c;
  char local_405b;
  uint local_4058;
  uint local_4054;
  char *local_4050;
  char *local_404c;
  char local_4048 [16456];
  
  dice::meme::ExcelLexicon::releaseData(param_1);
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(unaff_10000129 + 8);
  }
  pFVar4 = _fopen((char *)param_2,"rb");
  if (pFVar4 == (FILE *)0x0) {
    lVar3 = 0;
  }
  else {
    _fread(&local_4054,4,1,pFVar4);
    _fread(&local_4058,4,1,pFVar4);
    local_4054 = local_4054 << 0x18 | (local_4054 >> 8 & 0xff) << 0x10 |
                 (local_4054 >> 0x10 & 0xff) << 8 | local_4054 >> 0x18;
    local_4058 = local_4058 << 0x18 | (local_4058 >> 8 & 0xff) << 0x10 |
                 (local_4058 >> 0x10 & 0xff) << 8 | local_4058 >> 0x18;
    pcVar7 = (char *)0x0;
    iVar9 = 0;
    uVar6 = 0;
    iVar10 = -1;
    lVar3 = 1;
    iVar11 = 0;
    while( true ) {
      if (((int)local_4054 <= iVar11) || (lVar3 == 0)) goto LAB_005fe068;
      if ((iVar11 == 1) && (iVar10 == -1)) break;
      if (*(char *)((int)&pFVar4->_w + 1) != '\0') goto LAB_005fe068;
      local_4050 = (char *)0x0;
      iVar12 = 0;
      local_404c = (char *)0x0;
      while ((iVar12 < (int)local_4058 && (lVar3 != 0))) {
        pcVar13 = local_4048;
        do {
          if ((*(char *)((int)&pFVar4->_w + 1) != '\0') || (lVar3 == 0)) goto LAB_005fe038;
          _fread(&local_405c,2,1,pFVar4);
          if ((iVar12 < 1) || (iVar11 < 1)) {
            *pcVar13 = local_405c;
            pcVar13 = pcVar13 + 1;
          }
          else {
            *pcVar13 = local_405b;
            pcVar13[1] = local_405c;
            pcVar13 = pcVar13 + 2;
          }
        } while ((local_405c != '\0') || (local_405b != '\0'));
        if (iVar11 == 0) {
          if (iVar10 == -1) {
            if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
              psVar8 = param_3 + 1;
            }
            else {
              psVar8 = *(string **)(param_3 + 8);
            }
            iVar5 = _stricmp(local_4048,psVar8);
            if (iVar5 == 0) {
              uVar6 = dice::meme::loadLexiconMemory((_FILE *)pFVar4,local_4058,iVar12);
              pcVar7 = operator_new__(uVar6);
              *(char **)(param_1 + 0x3000) = pcVar7;
              iVar10 = iVar12;
            }
          }
        }
        else if ((iVar12 == 0) || (iVar12 == iVar10)) {
          pcVar2 = pcVar7;
          if (iVar12 != 0) {
            local_404c = pcVar7;
            iVar5 = dice::meme::calculateHash(local_4050);
            local_4060 = local_4060 & 0xffffff;
            std::
            __vec_deleter<dice::meme::ExcelLexicon::Element,std::allocator<dice::meme::ExcelLexicon::Element>>
            ::push_back(param_1 + iVar5 * 0xc,&local_4050,local_4060);
            pcVar2 = local_4050;
          }
          local_4050 = pcVar2;
          pcVar2 = local_4048;
          iVar5 = (int)pcVar13 - (int)pcVar2;
          if (local_4048 != pcVar13) {
            do {
              iVar9 = iVar9 + 1;
              if ((int)uVar6 < iVar9) {
                lVar3 = 0;
                break;
              }
              cVar1 = *pcVar2;
              pcVar2 = pcVar2 + 1;
              *pcVar7 = cVar1;
              pcVar7 = pcVar7 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
LAB_005fe038:
        iVar12 = iVar12 + 1;
      }
      iVar11 = iVar11 + 1;
    }
    lVar3 = 0;
LAB_005fe068:
    _fclose(pFVar4);
    if (lVar3 == 0) {
      dice::meme::ExcelLexicon::releaseData(param_1);
    }
    else {
      std::string::assign((string *)
                          (
                          "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/WebServicesCore.framework/Versions/A/WebServicesCore"
                          + (int)(param_1 + 0x68)),param_3);
    }
  }
  return lVar3;
}


