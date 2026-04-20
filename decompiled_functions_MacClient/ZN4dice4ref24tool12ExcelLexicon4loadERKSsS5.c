/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool12ExcelLexicon4loadERKSsS5_
 * Entry: 0021a2d4
 * Naming: semantic
 */


longlong __ZN4dice4ref24tool12ExcelLexicon4loadERKSsS5_
                   (ExcelLexicon *param_1,byte *param_2,string *param_3)

{
  char cVar1;
  int unaff_10000166;
  char *pcVar2;
  FILE *pFVar4;
  longlong lVar3;
  int iVar5;
  char *pcVar6;
  string *psVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  uint local_4120;
  char local_411c;
  char local_411b;
  uint local_4118;
  uint local_4114;
  char *local_4110;
  char *local_410c;
  string asStack_4108 [12];
  string asStack_40fc [12];
  string asStack_40f0 [16];
  Debug aDStack_40e0 [32];
  undefined1 auStack_40c0 [120];
  char local_4048 [16456];
  
  dice::ref2::tool::ExcelLexicon::releaseData(param_1);
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(unaff_10000166 + 8);
  }
  pFVar4 = _fopen((char *)param_2,"rb");
  if (pFVar4 == (FILE *)0x0) {
    lVar3 = 0;
  }
  else {
    _fread(&local_4114,4,1,pFVar4);
    _fread(&local_4118,4,1,pFVar4);
    local_4114 = local_4114 << 0x18 | (local_4114 >> 8 & 0xff) << 0x10 |
                 (local_4114 >> 0x10 & 0xff) << 8 | local_4114 >> 0x18;
    local_4118 = local_4118 << 0x18 | (local_4118 >> 8 & 0xff) << 0x10 |
                 (local_4118 >> 0x10 & 0xff) << 8 | local_4118 >> 0x18;
    pcVar6 = (char *)0x0;
    lVar8 = 0;
    uVar9 = 0;
    iVar10 = -1;
    lVar3 = 1;
    iVar11 = 0;
    while( true ) {
      if (((int)local_4114 <= iVar11) || (lVar3 == 0)) goto LAB_0021a560;
      if ((iVar11 == 1) && (iVar10 == -1)) break;
      if (*(char *)((int)&pFVar4->_w + 1) != '\0') goto LAB_0021a560;
      local_4110 = (char *)0x0;
      iVar12 = 0;
      local_410c = (char *)0x0;
      while ((iVar12 < (int)local_4118 && (lVar3 != 0))) {
        pcVar13 = local_4048;
        do {
          if ((*(char *)((int)&pFVar4->_w + 1) != '\0') || (lVar3 == 0)) goto LAB_0021a530;
          _fread(&local_411c,2,1,pFVar4);
          if ((iVar12 < 1) || (iVar11 < 1)) {
            *pcVar13 = local_411c;
            pcVar13 = pcVar13 + 1;
          }
          else {
            *pcVar13 = local_411b;
            pcVar13[1] = local_411c;
            pcVar13 = pcVar13 + 2;
          }
        } while ((local_411c != '\0') || (local_411b != '\0'));
        if (iVar11 == 0) {
          if (iVar10 == -1) {
            if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
              psVar7 = param_3 + 1;
            }
            else {
              psVar7 = *(string **)(param_3 + 8);
            }
            iVar5 = _stricmp(local_4048,psVar7);
            if (iVar5 == 0) {
              uVar9 = dice::ref2::tool::loadLexiconMemory((_FILE *)pFVar4,local_4118,iVar12);
              pcVar6 = operator_new__((ulong)uVar9);
              *(char **)(
                        "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/WebServicesCore.framework/Versions/A/WebServicesCore"
                        + (int)(param_1 + 0x6c)) = pcVar6;
              iVar10 = iVar12;
            }
          }
        }
        else if ((iVar12 == 0) || (iVar12 == iVar10)) {
          pcVar2 = pcVar6;
          if (iVar12 != 0) {
            local_410c = pcVar6;
            iVar5 = dice::ref2::tool::calculateHash(local_4110);
            local_4120 = local_4120 & 0xffffff;
            std::
            __vec_deleter<dice::ref2::tool::ExcelLexicon::Element,std::allocator<dice::ref2::tool::ExcelLexicon::Element>>
            ::push_back(param_1 + iVar5 * 0xc + 8,&local_4110,local_4120);
            pcVar2 = local_4110;
          }
          local_4110 = pcVar2;
          pcVar2 = local_4048;
          iVar5 = (int)pcVar13 - (int)pcVar2;
          if (local_4048 != pcVar13) {
            do {
              lVar8 = lVar8 + 1;
              if ((int)uVar9 < (int)lVar8) {
                lVar3 = 0;
                break;
              }
              cVar1 = *pcVar2;
              pcVar2 = pcVar2 + 1;
              *pcVar6 = cVar1;
              pcVar6 = pcVar6 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
LAB_0021a530:
        iVar12 = iVar12 + 1;
      }
      iVar11 = iVar11 + 1;
    }
    lVar3 = 0;
LAB_0021a560:
    _fclose(pFVar4);
    if ((int)uVar9 < (int)lVar8) {
      std::string::string(asStack_4108,"");
      std::string::string(asStack_40fc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_40e0,4,asStack_4108,0,asStack_40fc);
      dice::ref2::formatString((char *)asStack_40f0,"Lexicon memory failure %d %d",lVar8,uVar9);
      std::operator<<(auStack_40c0,asStack_40f0);
      std::string::~string(asStack_40f0);
      dice::ref2::Debug::~Debug(aDStack_40e0);
      std::string::~string(asStack_40fc);
      std::string::~string(asStack_4108);
    }
    if (lVar3 == 0) {
      dice::ref2::tool::ExcelLexicon::releaseData(param_1);
    }
    else {
      std::string::assign((string *)
                          (
                          "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/WebServicesCore.framework/Versions/A/WebServicesCore"
                          + (int)(param_1 + 0x70)),param_3);
    }
  }
  return lVar3;
}


