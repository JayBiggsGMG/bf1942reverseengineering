/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveTemplateHierarchy2
 * Entry: 00212368
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveTemplateHierarchy2(dice::ref2::io::IStream*,
   dice::ref2::io::IStream*, dice::ref2::io::IStream*, dice::ref2::world::IObjectTemplate const*,
   dice::ref2::StringHash<std::string >&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveTemplateHierarchy2
          (ObjectTemplateAdm *this,IStream *param_1,IStream *param_2,IStream *param_3,
          IObjectTemplate *param_4,StringHash *param_5)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  string *psVar4;
  int iVar6;
  ulonglong uVar5;
  ostream *poVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  IObjectTemplate *pIVar11;
  string *psVar12;
  char cVar14;
  undefined4 *puVar13;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  string local_f0;
  undefined1 auStack_ef [3];
  uint local_ec;
  undefined1 *local_e8;
  undefined4 local_e4;
  uint local_e0;
  int local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  iVar6 = getTemplateCategory(this,param_4);
  uVar5 = (**(code **)(*(int *)param_4 + 0x20))(param_4);
  if ((uVar5 & 0x10) == 0) {
    local_84[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_c0,(streambuf *)&PTR_PTR_00966ab4);
    local_c0[2] = (undefined **)0x0;
    local_c0[0] = &PTR__ostringstream_00966a6c;
    local_84[0] = &PTR__ostringstream_00966a80;
    local_c0[1] = &PTR__streambuf_00966b08;
    local_c0[3] = (undefined **)0x0;
    local_c0[4] = (undefined **)0x0;
    local_c0[5] = (undefined **)0x0;
    local_c0[6] = (undefined **)0x0;
    local_c0[7] = (undefined **)0x0;
    std::locale::locale(alStack_a0);
    local_94 = 0;
    local_98 = 0x10;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    poVar7 = std::operator<<((ostream *)local_c0,"\n\nrem *** ");
    poVar7 = (ostream *)world::operator<<(poVar7,param_4);
    std::operator<<(poVar7," ***\n");
    std::ostringstream::str();
    if (iVar6 == 0) {
      if ((ulonglong)(LZCOUNT((uint)((byte)local_f0 >> 7)) << 0x20) >> 0x25 != 0) {
        local_ec = (byte)local_f0 & 0x7f;
        local_e8 = auStack_ef;
      }
      (**(code **)(*(int *)param_1 + 0x10))(param_1,local_e8,local_ec);
      makeConsoleScript((IBase *)param_4,param_1);
    }
    else if (iVar6 == 1) {
      if ((ulonglong)(LZCOUNT((uint)((byte)local_f0 >> 7)) << 0x20) >> 0x25 != 0) {
        local_ec = (byte)local_f0 & 0x7f;
        local_e8 = auStack_ef;
      }
      (**(code **)(*(int *)param_2 + 0x10))(param_2,local_e8,local_ec);
      makeConsoleScript((IBase *)param_4,param_2);
    }
    else {
      if ((ulonglong)(LZCOUNT((uint)((byte)local_f0 >> 7)) << 0x20) >> 0x25 != 0) {
        local_ec = (byte)local_f0 & 0x7f;
        local_e8 = auStack_ef;
      }
      (**(code **)(*(int *)param_3 + 0x10))(param_3,local_e8,local_ec);
      makeConsoleScript((IBase *)param_4,param_3);
    }
    std::string::~string(&local_f0);
    local_c0[0] = &PTR__ostringstream_00966a6c;
    local_84[0] = &PTR__ostringstream_00966a80;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_90);
    local_c0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a0);
    local_c0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
  }
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  piVar8 = (int *)(**(code **)(*(int *)param_4 + 8))(param_4,&DAT_0000c365);
  if (piVar8 == (int *)0x0) {
    iVar6 = (**(code **)(*(int *)param_4 + 0xc))(param_4);
    if (iVar6 == 0x9475) {
      pIVar11 = (IObjectTemplate *)getTemplateFromName(this,(string *)(param_4 + 0x370));
      if ((pIVar11 != (IObjectTemplate *)0x0) &&
         (uVar5 = (**(code **)(*(int *)pIVar11 + 0x20))(), (uVar5 & 1) == 0)) {
        psVar12 = (string *)(**(code **)(*(int *)pIVar11 + 0x14))(pIVar11);
        uVar5 = (ulonglong)(LZCOUNT((uint)((byte)*psVar12 >> 7)) << 0x20) >> 0x25;
        uVar9 = 0x38462;
        uVar3 = 0x9ba2;
        uVar15 = 0;
        if (uVar5 == 0) {
          uVar19 = (ulonglong)*(uint *)(psVar12 + 4);
        }
        else {
          uVar19 = (ulonglong)(byte)*psVar12 & 0x7f;
        }
        lVar18 = 0;
        for (; uVar19 != 0; uVar19 = uVar19 - 1) {
          if (uVar5 == 0) {
            psVar4 = *(string **)(psVar12 + 8);
          }
          else {
            psVar4 = psVar12 + 1;
          }
          uVar16 = (uint)(char)psVar4[(int)uVar15];
          iVar6 = (int)(char)psVar4[(int)uVar15];
          if ((0x60 < uVar16) && (uVar16 < 0x7b)) {
            iVar6 = uVar16 - 0x20;
          }
          lVar18 = lVar18 + (uVar15 | ((ulonglong)
                                       (uint)(iVar6 << (((uVar9 & 7) + 0x10) - (uVar3 & 7) & 0x3f))
                                       + (ulonglong)
                                         (uint)((int)lVar18 <<
                                               ((0xf - (uVar9 & 3)) + (uVar3 & 3) & 0x3f)) << 0x20)
                                      >> 0x2e);
          uVar3 = uVar3 + 0x57542289;
          uVar15 = uVar15 + 1;
          uVar9 = uVar9 + 0x89234534;
        }
        uVar5 = lVar18 + ((ulonglong)(lVar18 << 0x20) >> 0x30);
        iVar6 = (int)((uVar5 - (longlong)
                               (int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)(param_5 + 4)) *
                               (longlong)(int)*(uint *)(param_5 + 4) & 0x3fffffff) << 2);
        for (puVar13 = *(undefined4 **)(*(int *)param_5 + iVar6); puVar13 != (undefined4 *)0x0;
            puVar13 = (undefined4 *)*puVar13) {
          cVar14 = std::operator==(puVar13 + 1,psVar12);
          if (cVar14 != '\0') {
            bVar1 = true;
            goto LAB_002129f4;
          }
        }
        bVar1 = false;
LAB_002129f4:
        if (bVar1) {
          bVar1 = false;
        }
        else {
          puVar13 = operator_new(0x1c);
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = *(undefined4 *)(*(int *)param_5 + iVar6);
            std::string::string((string *)(puVar13 + 1),psVar12);
            puVar13[4] = 0;
            puVar13[5] = 0;
            puVar13[6] = 0;
          }
          bVar1 = true;
          *(undefined4 **)(*(int *)param_5 + iVar6) = puVar13;
        }
        if (bVar1) {
          saveTemplateHierarchy2(this,param_1,param_2,param_3,pIVar11,param_5);
        }
      }
    }
    else {
      iVar6 = (**(code **)(*(int *)param_4 + 0xc))(param_4);
      if (iVar6 == 0x94a7) {
        iVar6 = (**(code **)(*(int *)param_4 + 0xe8))(param_4);
        for (lVar18 = 0; (int)lVar18 < iVar6; lVar18 = lVar18 + 1) {
          (**(code **)(*(int *)param_4 + 0xac))(asStack_cc,param_4,lVar18);
          pbVar10 = (byte *)std::string::assign((string *)&local_e4,asStack_cc);
          if (((ulonglong)*pbVar10 << 0x20) >> 0x27 == 0) {
            uVar5 = (ulonglong)*pbVar10 & 0x7f;
          }
          else {
            uVar5 = (ulonglong)*(uint *)(pbVar10 + 4);
          }
          std::string::~string(asStack_cc);
          if (((uVar5 != 0) &&
              (pIVar11 = (IObjectTemplate *)getTemplateFromName(this,(string *)&local_e4),
              pIVar11 != (IObjectTemplate *)0x0)) &&
             (uVar5 = (**(code **)(*(int *)pIVar11 + 0x20))(), (uVar5 & 1) == 0)) {
            psVar12 = (string *)(**(code **)(*(int *)pIVar11 + 0x14))(pIVar11);
            uVar5 = (ulonglong)(LZCOUNT((uint)((byte)*psVar12 >> 7)) << 0x20) >> 0x25;
            uVar9 = 0x38462;
            uVar3 = 0x9ba2;
            uVar15 = 0;
            if (uVar5 == 0) {
              uVar19 = (ulonglong)*(uint *)(psVar12 + 4);
            }
            else {
              uVar19 = (ulonglong)(byte)*psVar12 & 0x7f;
            }
            lVar2 = 0;
            for (; uVar19 != 0; uVar19 = uVar19 - 1) {
              if (uVar5 == 0) {
                psVar4 = *(string **)(psVar12 + 8);
              }
              else {
                psVar4 = psVar12 + 1;
              }
              uVar16 = (uint)(char)psVar4[(int)uVar15];
              iVar17 = (int)(char)psVar4[(int)uVar15];
              if ((0x60 < uVar16) && (uVar16 < 0x7b)) {
                iVar17 = uVar16 - 0x20;
              }
              lVar2 = lVar2 + (uVar15 | ((ulonglong)
                                         (uint)(iVar17 <<
                                               (((uVar9 & 7) + 0x10) - (uVar3 & 7) & 0x3f)) +
                                         (ulonglong)
                                         (uint)((int)lVar2 <<
                                               ((0xf - (uVar9 & 3)) + (uVar3 & 3) & 0x3f)) << 0x20)
                                        >> 0x2e);
              uVar3 = uVar3 + 0x57542289;
              uVar15 = uVar15 + 1;
              uVar9 = uVar9 + 0x89234534;
            }
            uVar5 = lVar2 + ((ulonglong)(lVar2 << 0x20) >> 0x30);
            iVar17 = (int)((uVar5 - (longlong)
                                    (int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)(param_5 + 4))
                                    * (longlong)(int)*(uint *)(param_5 + 4) & 0x3fffffff) << 2);
            for (puVar13 = *(undefined4 **)(*(int *)param_5 + iVar17); puVar13 != (undefined4 *)0x0;
                puVar13 = (undefined4 *)*puVar13) {
              cVar14 = std::operator==(puVar13 + 1,psVar12);
              if (cVar14 != '\0') {
                bVar1 = true;
                goto LAB_00212c68;
              }
            }
            bVar1 = false;
LAB_00212c68:
            if (bVar1) {
              bVar1 = false;
            }
            else {
              puVar13 = operator_new(0x1c);
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = *(undefined4 *)(*(int *)param_5 + iVar17);
                std::string::string((string *)(puVar13 + 1),psVar12);
                puVar13[4] = 0;
                puVar13[5] = 0;
                puVar13[6] = 0;
              }
              bVar1 = true;
              *(undefined4 **)(*(int *)param_5 + iVar17) = puVar13;
            }
            if (bVar1) {
              saveTemplateHierarchy2(this,param_1,param_2,param_3,pIVar11,param_5);
            }
          }
        }
        psVar12 = (string *)(**(code **)(*(int *)param_4 + 0xe4))(param_4);
        pbVar10 = (byte *)std::string::assign((string *)&local_e4,psVar12);
        if (((ulonglong)*pbVar10 << 0x20) >> 0x27 == 0) {
          uVar5 = (ulonglong)*pbVar10 & 0x7f;
        }
        else {
          uVar5 = (ulonglong)*(uint *)(pbVar10 + 4);
        }
        if ((uVar5 != 0) &&
           (piVar8 = (int *)(**(code **)(*world::lodSelectorTemplateManager + 0x14))
                                      (world::lodSelectorTemplateManager,&local_e4),
           piVar8 != (int *)0x0)) {
          uVar9 = 0x38462;
          uVar3 = 0x9ba2;
          uVar5 = 0;
          if (((ulonglong)(byte)local_e4._0_1_ << 0x20) >> 0x27 == 0) {
            uVar15 = (ulonglong)(byte)local_e4._0_1_ & 0x7f;
          }
          else {
            uVar15 = (ulonglong)local_e0;
          }
          lVar18 = 0;
          for (; uVar15 != 0; uVar15 = uVar15 - 1) {
            iVar6 = local_dc;
            if ((ulonglong)(LZCOUNT((uint)((byte)local_e4._0_1_ >> 7)) << 0x20) >> 0x25 != 0) {
              iVar6 = (int)&local_e4 + 1;
            }
            cVar14 = *(char *)(iVar6 + (int)uVar5);
            uVar16 = (uint)cVar14;
            iVar6 = (int)cVar14;
            if ((0x60 < uVar16) && (uVar16 < 0x7b)) {
              iVar6 = uVar16 - 0x20;
            }
            lVar18 = lVar18 + (uVar5 | ((ulonglong)
                                        (uint)(iVar6 << (((uVar9 & 7) + 0x10) - (uVar3 & 7) & 0x3f))
                                        + (ulonglong)
                                          (uint)((int)lVar18 <<
                                                ((0xf - (uVar9 & 3)) + (uVar3 & 3) & 0x3f)) << 0x20)
                                       >> 0x2e);
            uVar3 = uVar3 + 0x57542289;
            uVar5 = uVar5 + 1;
            uVar9 = uVar9 + 0x89234534;
          }
          uVar5 = lVar18 + ((ulonglong)(lVar18 << 0x20) >> 0x30);
          iVar6 = (int)((uVar5 - (longlong)
                                 (int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)(param_5 + 4)) *
                                 (longlong)(int)*(uint *)(param_5 + 4) & 0x3fffffff) << 2);
          for (puVar13 = *(undefined4 **)(*(int *)param_5 + iVar6); puVar13 != (undefined4 *)0x0;
              puVar13 = (undefined4 *)*puVar13) {
            cVar14 = std::operator==(puVar13 + 1,&local_e4);
            if (cVar14 != '\0') {
              bVar1 = true;
              goto LAB_00212e74;
            }
          }
          bVar1 = false;
LAB_00212e74:
          if (bVar1) {
            bVar1 = false;
          }
          else {
            puVar13 = operator_new(0x1c);
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = *(undefined4 *)(*(int *)param_5 + iVar6);
              std::string::string((string *)(puVar13 + 1),(string *)&local_e4);
              puVar13[4] = 0;
              puVar13[5] = 0;
              puVar13[6] = 0;
            }
            bVar1 = true;
            *(undefined4 **)(*(int *)param_5 + iVar6) = puVar13;
          }
          if ((bVar1) &&
             (piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,0x3709a4ff), piVar8 != (int *)0x0))
          {
            (**(code **)(*piVar8 + 0xc))(piVar8,param_1);
          }
        }
      }
    }
  }
  else {
    lVar18 = 0;
    while( true ) {
      (**(code **)(*piVar8 + 0x1c))(asStack_d8,piVar8,lVar18);
      pbVar10 = (byte *)std::string::assign((string *)&local_e4,asStack_d8);
      if (((ulonglong)*pbVar10 << 0x20) >> 0x27 == 0) {
        uVar5 = (ulonglong)*pbVar10 & 0x7f;
      }
      else {
        uVar5 = (ulonglong)*(uint *)(pbVar10 + 4);
      }
      std::string::~string(asStack_d8);
      if (uVar5 == 0) break;
      pIVar11 = (IObjectTemplate *)getTemplateFromName(this,(string *)&local_e4);
      if ((pIVar11 != (IObjectTemplate *)0x0) &&
         (uVar5 = (**(code **)(*(int *)pIVar11 + 0x20))(), (uVar5 & 1) == 0)) {
        psVar12 = (string *)(**(code **)(*(int *)pIVar11 + 0x14))(pIVar11);
        uVar5 = (ulonglong)(LZCOUNT((uint)((byte)*psVar12 >> 7)) << 0x20) >> 0x25;
        uVar9 = 0x38462;
        uVar3 = 0x9ba2;
        uVar15 = 0;
        if (uVar5 == 0) {
          uVar19 = (ulonglong)*(uint *)(psVar12 + 4);
        }
        else {
          uVar19 = (ulonglong)(byte)*psVar12 & 0x7f;
        }
        lVar2 = 0;
        for (; uVar19 != 0; uVar19 = uVar19 - 1) {
          if (uVar5 == 0) {
            psVar4 = *(string **)(psVar12 + 8);
          }
          else {
            psVar4 = psVar12 + 1;
          }
          uVar16 = (uint)(char)psVar4[(int)uVar15];
          iVar6 = (int)(char)psVar4[(int)uVar15];
          if ((0x60 < uVar16) && (uVar16 < 0x7b)) {
            iVar6 = uVar16 - 0x20;
          }
          lVar2 = lVar2 + (uVar15 | ((ulonglong)
                                     (uint)(iVar6 << (((uVar9 & 7) + 0x10) - (uVar3 & 7) & 0x3f)) +
                                     (ulonglong)
                                     (uint)((int)lVar2 << ((0xf - (uVar9 & 3)) + (uVar3 & 3) & 0x3f)
                                           ) << 0x20) >> 0x2e);
          uVar3 = uVar3 + 0x57542289;
          uVar15 = uVar15 + 1;
          uVar9 = uVar9 + 0x89234534;
        }
        uVar5 = lVar2 + ((ulonglong)(lVar2 << 0x20) >> 0x30);
        iVar6 = (int)((uVar5 - (longlong)
                               (int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)(param_5 + 4)) *
                               (longlong)(int)*(uint *)(param_5 + 4) & 0x3fffffff) << 2);
        for (puVar13 = *(undefined4 **)(*(int *)param_5 + iVar6); puVar13 != (undefined4 *)0x0;
            puVar13 = (undefined4 *)*puVar13) {
          cVar14 = std::operator==(puVar13 + 1,psVar12);
          if (cVar14 != '\0') {
            bVar1 = true;
            goto LAB_0021279c;
          }
        }
        bVar1 = false;
LAB_0021279c:
        if (bVar1) {
          bVar1 = false;
        }
        else {
          puVar13 = operator_new(0x1c);
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = *(undefined4 *)(*(int *)param_5 + iVar6);
            std::string::string((string *)(puVar13 + 1),psVar12);
            puVar13[4] = 0;
            puVar13[5] = 0;
            puVar13[6] = 0;
          }
          bVar1 = true;
          *(undefined4 **)(*(int *)param_5 + iVar6) = puVar13;
        }
        if (bVar1) {
          saveTemplateHierarchy2(this,param_1,param_2,param_3,pIVar11,param_5);
        }
      }
      lVar18 = lVar18 + 1;
    }
  }
  iVar6 = (**(code **)(*(int *)param_4 + 0xc))(param_4);
  if (iVar6 == 0x9494) {
    pbVar10 = (byte *)std::string::assign((string *)&local_e4,(string *)(param_4 + 0x240));
    if (((ulonglong)*pbVar10 << 0x20) >> 0x27 == 0) {
      uVar5 = (ulonglong)*pbVar10 & 0x7f;
    }
    else {
      uVar5 = (ulonglong)*(uint *)(pbVar10 + 4);
    }
    if (((uVar5 != 0) &&
        (pIVar11 = (IObjectTemplate *)getTemplateFromName(this,(string *)&local_e4),
        pIVar11 != (IObjectTemplate *)0x0)) &&
       (uVar5 = (**(code **)(*(int *)pIVar11 + 0x20))(), (uVar5 & 1) == 0)) {
      psVar12 = (string *)(**(code **)(*(int *)pIVar11 + 0x14))(pIVar11);
      uVar5 = (ulonglong)(LZCOUNT((uint)((byte)*psVar12 >> 7)) << 0x20) >> 0x25;
      uVar9 = 0x38462;
      uVar3 = 0x9ba2;
      uVar15 = 0;
      if (uVar5 == 0) {
        uVar19 = (ulonglong)*(uint *)(psVar12 + 4);
      }
      else {
        uVar19 = (ulonglong)(byte)*psVar12 & 0x7f;
      }
      lVar18 = 0;
      for (; uVar19 != 0; uVar19 = uVar19 - 1) {
        if (uVar5 == 0) {
          psVar4 = *(string **)(psVar12 + 8);
        }
        else {
          psVar4 = psVar12 + 1;
        }
        uVar16 = (uint)(char)psVar4[(int)uVar15];
        iVar6 = (int)(char)psVar4[(int)uVar15];
        if ((0x60 < uVar16) && (uVar16 < 0x7b)) {
          iVar6 = uVar16 - 0x20;
        }
        lVar18 = lVar18 + (uVar15 | ((ulonglong)
                                     (uint)(iVar6 << (((uVar9 & 7) + 0x10) - (uVar3 & 7) & 0x3f)) +
                                     (ulonglong)
                                     (uint)((int)lVar18 <<
                                           ((0xf - (uVar9 & 3)) + (uVar3 & 3) & 0x3f)) << 0x20) >>
                                    0x2e);
        uVar3 = uVar3 + 0x57542289;
        uVar15 = uVar15 + 1;
        uVar9 = uVar9 + 0x89234534;
      }
      uVar5 = lVar18 + ((ulonglong)(lVar18 << 0x20) >> 0x30);
      iVar6 = (int)((uVar5 - (longlong)
                             (int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)(param_5 + 4)) *
                             (longlong)(int)*(uint *)(param_5 + 4) & 0x3fffffff) << 2);
      for (puVar13 = *(undefined4 **)(*(int *)param_5 + iVar6); puVar13 != (undefined4 *)0x0;
          puVar13 = (undefined4 *)*puVar13) {
        cVar14 = std::operator==(puVar13 + 1,psVar12);
        if (cVar14 != '\0') {
          bVar1 = true;
          goto LAB_002130c0;
        }
      }
      bVar1 = false;
LAB_002130c0:
      if (bVar1) {
        bVar1 = false;
      }
      else {
        puVar13 = operator_new(0x1c);
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = *(undefined4 *)(*(int *)param_5 + iVar6);
          std::string::string((string *)(puVar13 + 1),psVar12);
          puVar13[4] = 0;
          puVar13[5] = 0;
          puVar13[6] = 0;
        }
        bVar1 = true;
        *(undefined4 **)(*(int *)param_5 + iVar6) = puVar13;
      }
      if (bVar1) {
        saveTemplateHierarchy2(this,param_1,param_2,param_3,pIVar11,param_5);
      }
    }
  }
  std::string::~string((string *)&local_e4);
  return;
}


