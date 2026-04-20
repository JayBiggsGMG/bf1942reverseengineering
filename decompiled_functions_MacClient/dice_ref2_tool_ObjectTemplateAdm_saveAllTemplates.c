/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveAllTemplates
 * Entry: 002145c0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveAllTemplates(std::string const&) */

undefined8 __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveAllTemplates(ObjectTemplateAdm *this,string *param_1)

{
  IObjectTemplate *pIVar1;
  int *piVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  ctype *pcVar13;
  char cVar18;
  string *psVar14;
  undefined4 *puVar15;
  ostream *poVar16;
  IStream *pIVar17;
  int iVar20;
  ulonglong uVar19;
  byte *pbVar21;
  int iVar22;
  string *psVar23;
  uint uVar24;
  undefined4 *puVar27;
  undefined8 uVar25;
  longlong lVar26;
  undefined **ppuVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  undefined1 local_1a0 [4];
  uint local_19c;
  File aFStack_198 [4];
  File aFStack_194 [4];
  locale alStack_190 [8];
  void *local_188;
  uint local_184;
  undefined1 *local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  undefined **local_140 [8];
  locale alStack_120 [8];
  undefined1 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined **local_104 [15];
  undefined **local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  uVar8 = ZEXT48(&stack0x00000000);
  local_180 = local_1a0;
  puVar27 = &std::ostringstream::vtable;
  local_1a0[0] = 0;
  local_184 = 0xbc3;
  local_188 = operator_new__(0x2f0c);
  iVar20 = 0;
  for (uVar11 = 0; uVar11 < local_184; uVar11 = uVar11 + 1) {
    *(undefined4 *)((int)local_188 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  }
  local_104[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_140,(streambuf *)&PTR_PTR_00966ab4);
  ppuVar28 = (undefined **)(puVar27 + 3);
  local_140[2] = (undefined **)0x0;
  puVar27 = puVar27 + 8;
  local_140[1] = &PTR__streambuf_00966b08;
  local_140[3] = (undefined **)0x0;
  local_140[4] = (undefined **)0x0;
  local_140[5] = (undefined **)0x0;
  local_140[6] = (undefined **)0x0;
  local_140[7] = (undefined **)0x0;
  local_140[0] = ppuVar28;
  local_104[0] = (undefined **)puVar27;
  std::locale::locale(alStack_120);
  local_114 = 0;
  local_118 = 0x10;
  local_140[1] = &PTR__stringbuf_00966ac8;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  std::operator<<((ostream *)local_140,"rem\nrem *** Templates in separate files ***\nrem\n");
  iVar6 = world::objectTemplateManager;
  iVar20 = *(int *)(world::objectTemplateManager + 0x2c);
  do {
    if (iVar20 == iVar6 + 0x28) {
      io::File::File(aFStack_194);
      cVar18 = io::File::open((File *)(uVar8 - 0x194),param_1,0,2,0);
      if (cVar18 == '\0') {
        io::File::~File(aFStack_194);
        local_140[1] = &PTR__stringbuf_00966ac8;
        local_140[0] = ppuVar28;
        local_104[0] = (undefined **)puVar27;
        std::string::~string((string *)&local_110);
        local_140[1] = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_120);
        local_140[0] = (undefined **)PTR_PTR_00966ab4;
        *(undefined **)((int)local_140 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
        local_104[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_104);
        iVar20 = 0;
        uVar25 = 0;
        for (uVar11 = 0; uVar11 < local_184; uVar11 = uVar11 + 1) {
          puVar27 = *(undefined4 **)((int)local_188 + iVar20);
          while (puVar15 = puVar27, puVar15 != (undefined4 *)0x0) {
            puVar27 = (undefined4 *)*puVar15;
            if (puVar15 != (undefined4 *)0x0) {
              std::string::~string((string *)(puVar15 + 4));
              std::string::~string((string *)(puVar15 + 1));
              operator_delete(puVar15);
            }
          }
          *(int *)((int)local_188 + iVar20) = (int)uVar25;
          iVar20 = iVar20 + 4;
        }
        operator_delete__(local_188);
        uVar25 = 0;
      }
      else {
        std::ostringstream::str();
        io::File::write(aFStack_194,asStack_158);
        std::string::~string(asStack_158);
        puVar5 = PTR_PTR_00966ab8;
        puVar4 = PTR_PTR_00966ab4;
        lVar26 = uVar8 - 0x98;
        for (iVar20 = *(int *)(iVar6 + 0x2c); iVar20 != iVar6 + 0x28; iVar20 = *(int *)(iVar20 + 4))
        {
          piVar2 = *(int **)(iVar20 + 8);
          if (piVar2 != (int *)0x0) {
            psVar14 = (string *)(**(code **)(*piVar2 + 0x14))(piVar2);
            uVar8 = (ulonglong)(LZCOUNT((uint)((byte)*psVar14 >> 7)) << 0x20) >> 0x25;
            uVar11 = 0x38462;
            uVar9 = 0x9ba2;
            uVar19 = 0;
            if (uVar8 == 0) {
              uVar30 = (ulonglong)*(uint *)(psVar14 + 4);
            }
            else {
              uVar30 = (ulonglong)(byte)*psVar14 & 0x7f;
            }
            lVar7 = 0;
            for (; uVar30 != 0; uVar30 = uVar30 - 1) {
              if (uVar8 == 0) {
                psVar23 = *(string **)(psVar14 + 8);
              }
              else {
                psVar23 = psVar14 + 1;
              }
              uVar24 = (uint)(char)psVar23[(int)uVar19];
              iVar22 = (int)(char)psVar23[(int)uVar19];
              if ((0x60 < uVar24) && (uVar24 < 0x7b)) {
                iVar22 = uVar24 - 0x20;
              }
              lVar7 = lVar7 + (uVar19 | ((ulonglong)
                                         (uint)(iVar22 <<
                                               (((uVar11 & 7) + 0x10) - (uVar9 & 7) & 0x3f)) +
                                         (ulonglong)
                                         (uint)((int)lVar7 <<
                                               ((0xf - (uVar11 & 3)) + (uVar9 & 3) & 0x3f)) << 0x20)
                                        >> 0x2e);
              uVar9 = uVar9 + 0x57542289;
              uVar19 = uVar19 + 1;
              uVar11 = uVar11 + 0x89234534;
            }
            uVar8 = lVar7 + ((ulonglong)(lVar7 << 0x20) >> 0x30);
            iVar22 = (int)((uVar8 - (longlong)(int)((uVar8 & 0xffffffff) / (ulonglong)local_184) *
                                    (longlong)(int)local_184 & 0x3fffffff) << 2);
            for (puVar15 = *(undefined4 **)((int)local_188 + iVar22); puVar15 != (undefined4 *)0x0;
                puVar15 = (undefined4 *)*puVar15) {
              cVar18 = std::operator==(puVar15 + 1,psVar14);
              if (cVar18 != '\0') {
                bVar3 = true;
                goto LAB_00214c90;
              }
            }
            bVar3 = false;
LAB_00214c90:
            if (bVar3) {
              bVar3 = false;
            }
            else {
              puVar15 = operator_new(0x1c);
              if (puVar15 != (undefined4 *)0x0) {
                *puVar15 = *(undefined4 *)((int)local_188 + iVar22);
                std::string::string((string *)(puVar15 + 1),psVar14);
                puVar15[4] = 0;
                puVar15[5] = 0;
                puVar15[6] = 0;
              }
              bVar3 = true;
              *(undefined4 **)((int)local_188 + iVar22) = puVar15;
            }
            if ((bVar3) && (uVar8 = (**(code **)(*piVar2 + 0x20))(piVar2), (uVar8 & 0x10) == 0)) {
              local_8c[0] = &PTR__ios_00966b48;
              std::ostream::ostream((ostream *)&local_c8,(streambuf *)&PTR_PTR_00966ab4);
              local_c4 = &PTR__streambuf_00966b08;
              local_c0 = 0;
              local_bc = 0;
              local_b8 = 0;
              local_b4 = 0;
              local_b0 = 0;
              local_ac = 0;
              local_c8 = ppuVar28;
              local_8c[0] = (undefined **)puVar27;
              std::locale::locale(alStack_a8);
              local_c4 = &PTR__stringbuf_00966ac8;
              local_a0 = 0x10;
              local_9c = 0;
              local_98 = 0;
              local_94 = 0;
              local_90 = 0;
              poVar16 = std::operator<<((ostream *)&local_c8,"rem\nrem *** ");
              poVar16 = (ostream *)world::operator<<(poVar16,*(IObjectTemplate **)(iVar20 + 8));
              std::operator<<(poVar16," ***\nrem\n");
              std::ostringstream::str();
              io::File::write(aFStack_194,asStack_14c);
              std::string::~string(asStack_14c);
              pIVar17 = (IStream *)io::File::getStream(aFStack_194);
              makeConsoleScript(*(IBase **)(iVar20 + 8),pIVar17);
              local_c4 = &PTR__stringbuf_00966ac8;
              local_c8 = ppuVar28;
              local_8c[0] = (undefined **)puVar27;
              std::string::~string((string *)lVar26);
              local_c4 = &PTR__streambuf_00966b08;
              std::locale::~locale(alStack_a8);
              local_c8 = (undefined **)puVar4;
              *(undefined **)((ostream *)&local_c8 + *(int *)(puVar4 + -0xc)) = puVar5;
              local_8c[0] = &PTR__ios_00966b48;
              std::ios_base::~ios_base((ios_base *)local_8c);
            }
          }
        }
        io::File::~File(aFStack_194);
        local_140[1] = &PTR__stringbuf_00966ac8;
        local_140[0] = ppuVar28;
        local_104[0] = (undefined **)puVar27;
        std::string::~string((string *)&local_110);
        local_140[1] = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_120);
        local_140[0] = (undefined **)PTR_PTR_00966ab4;
        *(undefined **)((int)local_140 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
        local_104[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_104);
        iVar20 = 0;
        uVar25 = 0;
        for (uVar11 = 0; uVar11 < local_184; uVar11 = uVar11 + 1) {
          puVar27 = *(undefined4 **)((int)local_188 + iVar20);
          while (puVar15 = puVar27, puVar15 != (undefined4 *)0x0) {
            puVar27 = (undefined4 *)*puVar15;
            if (puVar15 != (undefined4 *)0x0) {
              std::string::~string((string *)(puVar15 + 4));
              std::string::~string((string *)(puVar15 + 1));
              operator_delete(puVar15);
            }
          }
          *(int *)((int)local_188 + iVar20) = (int)uVar25;
          iVar20 = iVar20 + 4;
        }
        operator_delete__(local_188);
        uVar25 = 1;
      }
      return uVar25;
    }
    pIVar1 = *(IObjectTemplate **)(iVar20 + 8);
    if ((pIVar1 != (IObjectTemplate *)0x0) &&
       (uVar19 = (**(code **)(*(int *)pIVar1 + 0x20))(pIVar1), (uVar19 & 1) != 0)) {
      uVar25 = (**(code **)(*(int *)pIVar1 + 0x14))(pIVar1);
      pbVar10 = (byte *)uVar25;
      uVar19 = (ulonglong)(LZCOUNT((uint)(*pbVar10 >> 7)) << 0x20) >> 0x25;
      uVar11 = 0x38462;
      uVar9 = 0x9ba2;
      uVar30 = 0;
      if (uVar19 == 0) {
        uVar29 = (ulonglong)*(uint *)(pbVar10 + 4);
      }
      else {
        uVar29 = (ulonglong)*pbVar10 & 0x7f;
      }
      lVar26 = 0;
      for (; uVar29 != 0; uVar29 = uVar29 - 1) {
        if (uVar19 == 0) {
          pbVar21 = *(byte **)(pbVar10 + 8);
        }
        else {
          pbVar21 = pbVar10 + 1;
        }
        uVar24 = (uint)(char)pbVar21[(int)uVar30];
        iVar22 = (int)(char)pbVar21[(int)uVar30];
        if ((0x60 < uVar24) && (uVar24 < 0x7b)) {
          iVar22 = uVar24 - 0x20;
        }
        lVar26 = lVar26 + (uVar30 | ((ulonglong)
                                     (uint)(iVar22 << (((uVar11 & 7) + 0x10) - (uVar9 & 7) & 0x3f))
                                     + (ulonglong)
                                       (uint)((int)lVar26 <<
                                             ((0xf - (uVar11 & 3)) + (uVar9 & 3) & 0x3f)) << 0x20)
                                    >> 0x2e);
        uVar9 = uVar9 + 0x57542289;
        uVar30 = uVar30 + 1;
        uVar11 = uVar11 + 0x89234534;
      }
      uVar19 = lVar26 + ((ulonglong)(lVar26 << 0x20) >> 0x30);
      iVar22 = (int)((uVar19 - (longlong)(int)((uVar19 & 0xffffffff) / (ulonglong)local_184) *
                               (longlong)(int)local_184 & 0x3fffffff) << 2);
      for (puVar15 = *(undefined4 **)((int)local_188 + iVar22); puVar15 != (undefined4 *)0x0;
          puVar15 = (undefined4 *)*puVar15) {
        cVar18 = std::operator==(puVar15 + 1,uVar25);
        if (cVar18 != '\0') {
          bVar3 = true;
          goto LAB_00214868;
        }
      }
      bVar3 = false;
LAB_00214868:
      psVar14 = (string *)uVar25;
      if (bVar3) {
        bVar3 = false;
      }
      else {
        puVar15 = operator_new(0x1c);
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = *(undefined4 *)((int)local_188 + iVar22);
          std::string::string((string *)(puVar15 + 1),psVar14);
          puVar15[4] = 0;
          puVar15[5] = 0;
          puVar15[6] = 0;
        }
        bVar3 = true;
        *(undefined4 **)((int)local_188 + iVar22) = puVar15;
      }
      if (bVar3) {
        io::File::File(aFStack_198);
        (**(code **)(*(int *)pIVar1 + 0x14))(pIVar1);
        std::operator+((char *)asStack_17c,(string *)"object/");
        std::operator+(asStack_170,(char *)asStack_17c);
        uVar19 = io::File::open((File *)(uVar8 - 0x198),uVar8 - 0x170,0,2,0);
        std::string::~string(asStack_170);
        std::string::~string(asStack_17c);
        if ((uVar19 & 0xff) == 0) {
          io::File::~File(aFStack_198);
        }
        else {
          pIVar17 = (IStream *)io::File::getStream(aFStack_198);
          saveTemplateHierarchy(this,pIVar17,pIVar1,(StringHash *)&local_188);
          pcVar12 = (char *)(**(code **)(*(int *)pIVar1 + 0x14))(pIVar1);
          std::operator+(asStack_164,pcVar12);
          poVar16 = std::operator<<((ostream *)local_140,"run object/");
          poVar16 = std::operator<<(poVar16,uVar8 - 0x164);
          std::ios_base::getloc();
          local_19c = local_19c & 0xffffff;
          pcVar13 = std::__use_facet<std::ctype<char>>(uVar8 - 400,local_19c);
          cVar18 = (**(code **)(*(int *)pcVar13 + 0x18))(pcVar13,10);
          std::locale::~locale(alStack_190);
          poVar16 = (ostream *)std::ostream::put(poVar16,cVar18);
          std::ostream::flush(poVar16);
          std::string::~string(asStack_164);
          io::File::~File(aFStack_198);
        }
      }
    }
    iVar20 = *(int *)(iVar20 + 4);
  } while( true );
}


