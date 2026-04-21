/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17ObjectTemplateAdm18saveTemplateToFileERKSsS5_
 * Entry: 002137a0
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24tool17ObjectTemplateAdm18saveTemplateToFileERKSsS5_
          (ObjectTemplateAdm *param_1,undefined8 param_2)

{
  bool bVar1;
  string *psVar2;
  IObjectTemplate *pIVar4;
  string *psVar5;
  ulonglong uVar3;
  undefined4 *puVar6;
  char cVar10;
  IStream *pIVar7;
  IStream *pIVar8;
  IStream *pIVar9;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined1 local_a0 [4];
  File aFStack_9c [4];
  File aFStack_98 [4];
  File aFStack_94 [4];
  void *local_90;
  uint local_8c;
  undefined1 *local_88;
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  int iVar15;
  
  local_88 = local_a0;
  local_a0[0] = 0;
  local_8c = 0xbc3;
  local_90 = operator_new__(0x2f0c);
  iVar15 = 0;
  for (uVar12 = 0; uVar12 < local_8c; uVar12 = uVar12 + 1) {
    *(undefined4 *)((int)local_90 + iVar15) = 0;
    iVar15 = iVar15 + 4;
  }
  pIVar4 = (IObjectTemplate *)
           (**(code **)(*dice::ref2::world::objectTemplateManager + 0x1c))
                     (dice::ref2::world::objectTemplateManager,param_2);
  if (pIVar4 == (IObjectTemplate *)0x0) {
    iVar15 = 0;
    for (uVar12 = 0; uVar12 < local_8c; uVar12 = uVar12 + 1) {
      puVar6 = *(undefined4 **)((int)local_90 + iVar15);
      while (puVar17 = puVar6, puVar17 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar17;
        if (puVar17 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar17 + 4));
          std::string::~string((string *)(puVar17 + 1));
          operator_delete(puVar17);
        }
      }
      *(undefined4 *)((int)local_90 + iVar15) = 0;
      iVar15 = iVar15 + 4;
    }
    operator_delete__(local_90);
  }
  else {
    psVar5 = (string *)(**(code **)(*(int *)pIVar4 + 0x14))();
    std::string::string(asStack_84,psVar5);
    std::string::string(asStack_78,"SavedObjects");
    std::string::append(asStack_78,"/");
    std::string::append(asStack_78);
    std::string::append(asStack_78,"/");
    uVar3 = (**(code **)(*(int *)pIVar4 + 0x20))(pIVar4);
    if ((uVar3 & 1) != 0) {
      psVar5 = (string *)(**(code **)(*(int *)pIVar4 + 0x14))(pIVar4);
      uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar5 >> 7)) << 0x20) >> 0x25;
      uVar12 = 0x38462;
      uVar11 = 0x9ba2;
      uVar13 = 0;
      if (uVar3 == 0) {
        uVar18 = (ulonglong)*(uint *)(psVar5 + 4);
      }
      else {
        uVar18 = (ulonglong)(byte)*psVar5 & 0x7f;
      }
      lVar16 = 0;
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
        if (uVar3 == 0) {
          psVar2 = *(string **)(psVar5 + 8);
        }
        else {
          psVar2 = psVar5 + 1;
        }
        uVar14 = (uint)(char)psVar2[(int)uVar13];
        iVar15 = (int)(char)psVar2[(int)uVar13];
        if ((0x60 < uVar14) && (uVar14 < 0x7b)) {
          iVar15 = uVar14 - 0x20;
        }
        lVar16 = lVar16 + (uVar13 | ((ulonglong)
                                     (uint)(iVar15 << (((uVar12 & 7) + 0x10) - (uVar11 & 7) & 0x3f))
                                     + (ulonglong)
                                       (uint)((int)lVar16 <<
                                             ((0xf - (uVar12 & 3)) + (uVar11 & 3) & 0x3f)) << 0x20)
                                    >> 0x2e);
        uVar11 = uVar11 + 0x57542289;
        uVar13 = uVar13 + 1;
        uVar12 = uVar12 + 0x89234534;
      }
      uVar3 = lVar16 + ((ulonglong)(lVar16 << 0x20) >> 0x30);
      iVar15 = (int)((uVar3 - (longlong)(int)((uVar3 & 0xffffffff) / (ulonglong)local_8c) *
                              (longlong)(int)local_8c & 0x3fffffff) << 2);
      for (puVar6 = *(undefined4 **)((int)local_90 + iVar15); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)*puVar6) {
        cVar10 = std::operator==(puVar6 + 1,psVar5);
        if (cVar10 != '\0') {
          bVar1 = true;
          goto LAB_00213a54;
        }
      }
      bVar1 = false;
LAB_00213a54:
      if (bVar1) {
        bVar1 = false;
      }
      else {
        puVar6 = operator_new(0x1c);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *(undefined4 *)((int)local_90 + iVar15);
          std::string::string((string *)(puVar6 + 1),psVar5);
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar6[6] = 0;
        }
        bVar1 = true;
        *(undefined4 **)((int)local_90 + iVar15) = puVar6;
      }
      if (bVar1) {
        dice::ref2::io::File::File(aFStack_9c);
        dice::ref2::io::File::File(aFStack_98);
        dice::ref2::io::File::File(aFStack_94);
        std::operator+(asStack_6c,(char *)asStack_78);
        std::string::string(asStack_60,asStack_6c);
        cVar10 = dice::ref2::io::File::open(aFStack_9c,asStack_60,0,2,0);
        std::string::~string(asStack_60);
        std::string::~string(asStack_6c);
        if (cVar10 == '\0') {
          dice::ref2::io::File::~File(aFStack_94);
          dice::ref2::io::File::~File(aFStack_98);
          dice::ref2::io::File::~File(aFStack_9c);
          std::string::~string(asStack_78);
          std::string::~string(asStack_84);
          iVar15 = 0;
          for (uVar12 = 0; uVar12 < local_8c; uVar12 = uVar12 + 1) {
            puVar6 = *(undefined4 **)((int)local_90 + iVar15);
            while (puVar17 = puVar6, puVar17 != (undefined4 *)0x0) {
              puVar6 = (undefined4 *)*puVar17;
              if (puVar17 != (undefined4 *)0x0) {
                std::string::~string((string *)(puVar17 + 4));
                std::string::~string((string *)(puVar17 + 1));
                operator_delete(puVar17);
              }
            }
            *(undefined4 *)((int)local_90 + iVar15) = 0;
            iVar15 = iVar15 + 4;
          }
          operator_delete__(local_90);
          return 0;
        }
        std::operator+(asStack_54,(char *)asStack_78);
        std::string::string(asStack_48,asStack_54);
        cVar10 = dice::ref2::io::File::open(aFStack_98,asStack_48,0,2,0);
        std::string::~string(asStack_48);
        std::string::~string(asStack_54);
        if (cVar10 == '\0') {
          dice::ref2::io::File::~File(aFStack_94);
          dice::ref2::io::File::~File(aFStack_98);
          dice::ref2::io::File::~File(aFStack_9c);
          std::string::~string(asStack_78);
          std::string::~string(asStack_84);
          iVar15 = 0;
          for (uVar12 = 0; uVar12 < local_8c; uVar12 = uVar12 + 1) {
            puVar6 = *(undefined4 **)((int)local_90 + iVar15);
            while (puVar17 = puVar6, puVar17 != (undefined4 *)0x0) {
              puVar6 = (undefined4 *)*puVar17;
              if (puVar17 != (undefined4 *)0x0) {
                std::string::~string((string *)(puVar17 + 4));
                std::string::~string((string *)(puVar17 + 1));
                operator_delete(puVar17);
              }
            }
            *(undefined4 *)((int)local_90 + iVar15) = 0;
            iVar15 = iVar15 + 4;
          }
          operator_delete__(local_90);
          return 0;
        }
        std::operator+(asStack_3c,(char *)asStack_78);
        std::string::string(asStack_30,asStack_3c);
        cVar10 = dice::ref2::io::File::open(aFStack_94,asStack_30,0,2,0);
        std::string::~string(asStack_30);
        std::string::~string(asStack_3c);
        if (cVar10 == '\0') {
          dice::ref2::io::File::~File(aFStack_94);
          dice::ref2::io::File::~File(aFStack_98);
          dice::ref2::io::File::~File(aFStack_9c);
          std::string::~string(asStack_78);
          std::string::~string(asStack_84);
          iVar15 = 0;
          for (uVar12 = 0; uVar12 < local_8c; uVar12 = uVar12 + 1) {
            puVar6 = *(undefined4 **)((int)local_90 + iVar15);
            while (puVar17 = puVar6, puVar17 != (undefined4 *)0x0) {
              puVar6 = (undefined4 *)*puVar17;
              if (puVar17 != (undefined4 *)0x0) {
                std::string::~string((string *)(puVar17 + 4));
                std::string::~string((string *)(puVar17 + 1));
                operator_delete(puVar17);
              }
            }
            *(undefined4 *)((int)local_90 + iVar15) = 0;
            iVar15 = iVar15 + 4;
          }
          operator_delete__(local_90);
          return 0;
        }
        pIVar7 = (IStream *)dice::ref2::io::File::getStream(aFStack_94);
        pIVar8 = (IStream *)dice::ref2::io::File::getStream(aFStack_98);
        pIVar9 = (IStream *)dice::ref2::io::File::getStream(aFStack_9c);
        dice::ref2::tool::ObjectTemplateAdm::saveTemplateHierarchy2
                  (param_1,pIVar9,pIVar8,pIVar7,pIVar4,(StringHash *)&local_90);
        dice::ref2::io::File::close(aFStack_9c);
        dice::ref2::io::File::close(aFStack_98);
        dice::ref2::io::File::close(aFStack_94);
        dice::ref2::io::File::~File(aFStack_94);
        dice::ref2::io::File::~File(aFStack_98);
        dice::ref2::io::File::~File(aFStack_9c);
        std::string::~string(asStack_78);
        std::string::~string(asStack_84);
        iVar15 = 0;
        for (uVar12 = 0; uVar12 < local_8c; uVar12 = uVar12 + 1) {
          puVar6 = *(undefined4 **)((int)local_90 + iVar15);
          while (puVar17 = puVar6, puVar17 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)*puVar17;
            if (puVar17 != (undefined4 *)0x0) {
              std::string::~string((string *)(puVar17 + 4));
              std::string::~string((string *)(puVar17 + 1));
              operator_delete(puVar17);
            }
          }
          *(undefined4 *)((int)local_90 + iVar15) = 0;
          iVar15 = iVar15 + 4;
        }
        operator_delete__(local_90);
        return 1;
      }
    }
    std::string::~string(asStack_78);
    std::string::~string(asStack_84);
    iVar15 = 0;
    for (uVar12 = 0; uVar12 < local_8c; uVar12 = uVar12 + 1) {
      puVar6 = *(undefined4 **)((int)local_90 + iVar15);
      while (puVar17 = puVar6, puVar17 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar17;
        if (puVar17 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar17 + 4));
          std::string::~string((string *)(puVar17 + 1));
          operator_delete(puVar17);
        }
      }
      *(undefined4 *)((int)local_90 + iVar15) = 0;
      iVar15 = iVar15 + 4;
    }
    operator_delete__(local_90);
  }
  return 0;
}


