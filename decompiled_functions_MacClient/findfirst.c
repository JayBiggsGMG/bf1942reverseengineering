/*
 * Program: Battlefield 1942
 * Function: __findfirst
 * Entry: 00025394
 * Naming: semantic
 */


ulonglong __findfirst(char *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar4;
  char *pcVar5;
  short sVar10;
  FileEntryListHeader *this;
  ushort *puVar6;
  undefined2 *puVar7;
  FileEntry *pFVar8;
  FileEntry *this_00;
  longlong lVar3;
  char cVar11;
  size_t sVar9;
  ulong uVar12;
  undefined2 *puVar13;
  ushort *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  uchar local_6a0 [4];
  int local_69c;
  int local_698 [2];
  FSRef aFStack_690 [80];
  char local_640;
  char local_63f;
  char local_540 [256];
  char local_440 [1088];
  
  if ((param_2 & 0xffffffff) == 0) {
    _SetLastError(0x57);
  }
  else {
    DOS2MacPath(param_1,local_440,0,0);
    pcVar5 = local_440;
    bVar2 = false;
    while ((cVar11 = *pcVar5, cVar11 != '\0' && (!bVar2))) {
      if ((cVar11 == '*') || (cVar11 == '?')) {
        bVar2 = true;
      }
      pcVar5 = pcVar5 + 1;
    }
    if (bVar2) {
      pcVar5 = _strrchr(local_440,0x2f);
      if (pcVar5 == (char *)0x0) {
        _strcpy(&local_640,local_440);
        _strcpy(local_440,"./");
      }
      else {
        _strcpy(&local_640,pcVar5 + 1);
        pcVar5[1] = '\0';
      }
      _strlwr(&local_640);
      iVar4 = MacPath2FSRef(local_440,aFStack_690,local_6a0);
      if ((iVar4 != 0) || (local_6a0[0] == '\0')) {
        _SetLastError(3);
        return 0xffffffffffffffff;
      }
    }
    else {
      iVar4 = MacPath2FSRef(local_440,aFStack_690,(uchar *)0x0);
      if (iVar4 != 0) {
        _SetLastError(((ulonglong)(LZCOUNT(-0x78 - iVar4) << 0x20) >> 0x25) + 2);
        return 0xffffffffffffffff;
      }
    }
    sVar10 = 0;
    local_69c = 0;
    uVar16 = 0;
    puVar6 = (ushort *)0x0;
    puVar7 = (undefined2 *)0x0;
    if (bVar2) {
      sVar10 = _FSOpenIterator(aFStack_690,0,&local_69c);
    }
    if (sVar10 == 0) {
      this = operator_new(0xc);
      uVar16 = (ulonglong)(int)this;
      if (uVar16 != 0) {
        FileEntryListHeader::FileEntryListHeader(this);
      }
      if (this == (FileEntryListHeader *)0x0) {
        _SetLastError(8);
      }
      else {
        puVar6 = operator_new__(0x2400);
        puVar7 = operator_new__(0x8000);
        if ((puVar6 != (ushort *)0x0) && (puVar7 != (undefined2 *)0x0)) {
          if (((bVar2) && (local_63f == '\0')) && ((local_640 == '*' || (local_640 == '?')))) {
            pFVar8 = operator_new(0x18);
            if (pFVar8 != (FileEntry *)0x0) {
              FileEntry::FileEntry(pFVar8,".",2,0x10,0,0,0);
            }
            this_00 = operator_new(0x18);
            if (this_00 != (FileEntry *)0x0) {
              FileEntry::FileEntry(this_00,"..",2,0x10,0,0,0);
            }
            *(FileEntry **)this = pFVar8;
            *(FileEntry **)(this + 4) = pFVar8;
            *(FileEntry **)(this + 8) = this_00;
            *(FileEntry **)(pFVar8 + 0x14) = this_00;
          }
          uVar1 = *(undefined4 *)PTR_DAT_00951758;
          do {
            local_698[0] = 0;
            puVar13 = puVar7;
            puVar14 = puVar6;
            if (bVar2) {
              sVar10 = _FSGetCatalogInfoBulk(local_69c,0x40,local_698,0,0x4be2,puVar6,0,0);
              lVar15 = (longlong)sVar10;
            }
            else {
              sVar10 = _FSGetCatalogInfo(aFStack_690,0x4be2,puVar6,puVar7,0,0);
              lVar15 = (longlong)sVar10;
              if (lVar15 == 0) {
                local_698[0] = 1;
                lVar15 = -0x589;
              }
            }
            for (; ((iVar4 = (int)lVar15, iVar4 == 0 || (iVar4 == -0x589)) && (local_698[0] != 0));
                local_698[0] = local_698[0] + -1) {
              lVar3 = _CFStringCreateWithCharacters(uVar1,puVar13 + 1,*puVar13);
              if (lVar3 != 0) {
                cVar11 = _CFStringGetCString(lVar3,local_540,0x100,0);
                if (((cVar11 != '\0') && (local_540[0] != '.')) &&
                   ((!bVar2 || (cVar11 = FUN_00025214(local_540,&local_640), cVar11 != '\0')))) {
                  uVar12 = (ulong)((*puVar14 & 1) != 0);
                  if ((*puVar14 & 0x10) != 0) {
                    uVar12 = uVar12 | 0x10;
                  }
                  if ((puVar14[0x28] & 0x4000) != 0) {
                    uVar12 = uVar12 | 2;
                  }
                  pFVar8 = operator_new(0x18);
                  if (pFVar8 != (FileEntry *)0x0) {
                    sVar9 = _strlen(local_540);
                    FileEntry::FileEntry
                              (pFVar8,local_540,sVar9,uVar12,*(long *)(puVar14 + 9),
                               *(long *)(puVar14 + 0xd),*(long *)(puVar14 + 0x36));
                  }
                  if (*(int *)this == 0) {
                    *(FileEntry **)this = pFVar8;
                    *(FileEntry **)(this + 4) = pFVar8;
                    *(FileEntry **)(this + 8) = pFVar8;
                  }
                  else {
                    *(FileEntry **)(*(int *)(this + 8) + 0x14) = pFVar8;
                    *(FileEntry **)(this + 8) = pFVar8;
                  }
                }
                _CFRelease(lVar3);
              }
              puVar13 = puVar13 + 0x100;
              puVar14 = puVar14 + 0x48;
            }
          } while (iVar4 == 0);
          if (local_69c != 0) {
            _FSCloseIterator();
          }
          local_69c = 0;
          operator_delete__(puVar6);
          operator_delete__(puVar7);
          iVar4 = __findnext(uVar16,param_2);
          if (iVar4 != 0) {
            return 0xffffffffffffffff;
          }
          return uVar16;
        }
        _SetLastError(8);
      }
    }
    else {
      _SetLastError(3);
    }
    if (local_69c != 0) {
      _FSCloseIterator();
    }
    if (puVar6 != (ushort *)0x0) {
      operator_delete__(puVar6);
    }
    if (puVar7 != (undefined2 *)0x0) {
      operator_delete__(puVar7);
    }
    if ((uVar16 & 0xffffffff) != 0) {
      FileEntryListHeader::~FileEntryListHeader((FileEntryListHeader *)uVar16);
      operator_delete((FileEntryListHeader *)uVar16);
    }
  }
  return 0xffffffffffffffff;
}


