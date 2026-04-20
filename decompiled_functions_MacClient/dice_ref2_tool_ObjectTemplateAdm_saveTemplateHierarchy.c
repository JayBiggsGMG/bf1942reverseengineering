/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveTemplateHierarchy
 * Entry: 002118b0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveTemplateHierarchy(dice::ref2::io::IStream*,
   dice::ref2::world::IObjectTemplate const*, dice::ref2::StringHash<std::string >&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveTemplateHierarchy
          (ObjectTemplateAdm *this,IStream *param_1,IObjectTemplate *param_2,StringHash *param_3)

{
  bool bVar1;
  string *psVar2;
  ulonglong uVar3;
  ostream *poVar4;
  int *piVar5;
  IObjectTemplate *pIVar6;
  string *psVar7;
  char cVar11;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  string local_f0;
  undefined1 auStack_ef [3];
  uint local_ec;
  undefined1 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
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
  
  uVar3 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
  if ((uVar3 & 0x10) == 0) {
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
    poVar4 = std::operator<<((ostream *)local_c0,"\n\nrem *** ");
    poVar4 = (ostream *)world::operator<<(poVar4,param_2);
    std::operator<<(poVar4," ***\n");
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_f0 >> 7)) << 0x20) >> 0x25 != 0) {
      local_ec = (byte)local_f0 & 0x7f;
      local_e8 = auStack_ef;
    }
    (**(code **)(*(int *)param_1 + 0x10))(param_1,local_e8,local_ec);
    makeConsoleScript((IBase *)param_2,param_1);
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
  piVar5 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c365);
  if (piVar5 == (int *)0x0) {
    iVar10 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (iVar10 == 0x9475) {
      pIVar6 = (IObjectTemplate *)getTemplateFromName(this,(string *)(param_2 + 0x370));
      if ((pIVar6 != (IObjectTemplate *)0x0) &&
         (uVar3 = (**(code **)(*(int *)pIVar6 + 0x20))(), (uVar3 & 1) == 0)) {
        psVar7 = (string *)(**(code **)(*(int *)pIVar6 + 0x14))(pIVar6);
        uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar7 >> 7)) << 0x20) >> 0x25;
        uVar13 = 0x38462;
        uVar12 = 0x9ba2;
        uVar14 = 0;
        if (uVar3 == 0) {
          uVar19 = (ulonglong)*(uint *)(psVar7 + 4);
        }
        else {
          uVar19 = (ulonglong)(byte)*psVar7 & 0x7f;
        }
        lVar18 = 0;
        for (; uVar19 != 0; uVar19 = uVar19 - 1) {
          if (uVar3 == 0) {
            psVar2 = *(string **)(psVar7 + 8);
          }
          else {
            psVar2 = psVar7 + 1;
          }
          uVar15 = (uint)(char)psVar2[(int)uVar14];
          iVar10 = (int)(char)psVar2[(int)uVar14];
          if ((0x60 < uVar15) && (uVar15 < 0x7b)) {
            iVar10 = uVar15 - 0x20;
          }
          lVar18 = lVar18 + (uVar14 | ((ulonglong)
                                       (uint)(iVar10 <<
                                             (((uVar13 & 7) + 0x10) - (uVar12 & 7) & 0x3f)) +
                                       (ulonglong)
                                       (uint)((int)lVar18 <<
                                             ((0xf - (uVar13 & 3)) + (uVar12 & 3) & 0x3f)) << 0x20)
                                      >> 0x2e);
          uVar12 = uVar12 + 0x57542289;
          uVar14 = uVar14 + 1;
          uVar13 = uVar13 + 0x89234534;
        }
        uVar3 = lVar18 + ((ulonglong)(lVar18 << 0x20) >> 0x30);
        iVar10 = (int)((uVar3 - (longlong)
                                (int)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)(param_3 + 4)) *
                                (longlong)(int)*(uint *)(param_3 + 4) & 0x3fffffff) << 2);
        for (puVar8 = *(undefined4 **)(*(int *)param_3 + iVar10); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)*puVar8) {
          cVar11 = std::operator==(puVar8 + 1,psVar7);
          if (cVar11 != '\0') {
            bVar1 = true;
            goto LAB_00211e60;
          }
        }
        bVar1 = false;
LAB_00211e60:
        if (bVar1) {
          bVar1 = false;
        }
        else {
          puVar8 = operator_new(0x1c);
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *(undefined4 *)(*(int *)param_3 + iVar10);
            std::string::string((string *)(puVar8 + 1),psVar7);
            puVar8[4] = 0;
            puVar8[5] = 0;
            puVar8[6] = 0;
          }
          bVar1 = true;
          *(undefined4 **)(*(int *)param_3 + iVar10) = puVar8;
        }
        if (bVar1) {
          saveTemplateHierarchy(this,param_1,pIVar6,param_3);
        }
      }
    }
    else {
      iVar10 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
      if (iVar10 == 0x94a7) {
        iVar10 = (**(code **)(*(int *)param_2 + 0xe8))(param_2);
        for (lVar18 = 0; (int)lVar18 < iVar10; lVar18 = lVar18 + 1) {
          (**(code **)(*(int *)param_2 + 0xac))(asStack_cc,param_2,lVar18);
          pbVar9 = (byte *)std::string::assign((string *)&local_e4,asStack_cc);
          if (((ulonglong)*pbVar9 << 0x20) >> 0x27 == 0) {
            uVar3 = (ulonglong)*pbVar9 & 0x7f;
          }
          else {
            uVar3 = (ulonglong)*(uint *)(pbVar9 + 4);
          }
          std::string::~string(asStack_cc);
          if (uVar3 != 0) {
            pIVar6 = (IObjectTemplate *)getTemplateFromName(this,(string *)&local_e4);
            if ((pIVar6 != (IObjectTemplate *)0x0) &&
               (uVar3 = (**(code **)(*(int *)pIVar6 + 0x20))(), (uVar3 & 1) == 0)) {
              psVar7 = (string *)(**(code **)(*(int *)pIVar6 + 0x14))(pIVar6);
              uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar7 >> 7)) << 0x20) >> 0x25;
              uVar13 = 0x38462;
              uVar12 = 0x9ba2;
              uVar14 = 0;
              if (uVar3 == 0) {
                uVar19 = (ulonglong)*(uint *)(psVar7 + 4);
              }
              else {
                uVar19 = (ulonglong)(byte)*psVar7 & 0x7f;
              }
              lVar16 = 0;
              for (; uVar19 != 0; uVar19 = uVar19 - 1) {
                if (uVar3 == 0) {
                  psVar2 = *(string **)(psVar7 + 8);
                }
                else {
                  psVar2 = psVar7 + 1;
                }
                uVar15 = (uint)(char)psVar2[(int)uVar14];
                iVar17 = (int)(char)psVar2[(int)uVar14];
                if ((0x60 < uVar15) && (uVar15 < 0x7b)) {
                  iVar17 = uVar15 - 0x20;
                }
                lVar16 = lVar16 + (uVar14 | ((ulonglong)
                                             (uint)(iVar17 <<
                                                   (((uVar13 & 7) + 0x10) - (uVar12 & 7) & 0x3f)) +
                                             (ulonglong)
                                             (uint)((int)lVar16 <<
                                                   ((0xf - (uVar13 & 3)) + (uVar12 & 3) & 0x3f)) <<
                                            0x20) >> 0x2e);
                uVar12 = uVar12 + 0x57542289;
                uVar14 = uVar14 + 1;
                uVar13 = uVar13 + 0x89234534;
              }
              uVar3 = lVar16 + ((ulonglong)(lVar16 << 0x20) >> 0x30);
              iVar17 = (int)((uVar3 - (longlong)
                                      (int)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)(param_3 + 4)
                                           ) * (longlong)(int)*(uint *)(param_3 + 4) & 0x3fffffff)
                            << 2);
              for (puVar8 = *(undefined4 **)(*(int *)param_3 + iVar17); puVar8 != (undefined4 *)0x0;
                  puVar8 = (undefined4 *)*puVar8) {
                cVar11 = std::operator==(puVar8 + 1,psVar7);
                if (cVar11 != '\0') {
                  bVar1 = true;
                  goto LAB_002120cc;
                }
              }
              bVar1 = false;
LAB_002120cc:
              if (bVar1) {
                bVar1 = false;
              }
              else {
                puVar8 = operator_new(0x1c);
                if (puVar8 != (undefined4 *)0x0) {
                  *puVar8 = *(undefined4 *)(*(int *)param_3 + iVar17);
                  std::string::string((string *)(puVar8 + 1),psVar7);
                  puVar8[4] = 0;
                  puVar8[5] = 0;
                  puVar8[6] = 0;
                }
                bVar1 = true;
                *(undefined4 **)(*(int *)param_3 + iVar17) = puVar8;
              }
              if (bVar1) {
                saveTemplateHierarchy(this,param_1,pIVar6,param_3);
              }
            }
            lVar18 = lVar18 + 1;
          }
        }
      }
    }
  }
  else {
    lVar18 = 0;
    while( true ) {
      (**(code **)(*piVar5 + 0x1c))(asStack_d8,piVar5,lVar18);
      pbVar9 = (byte *)std::string::assign((string *)&local_e4,asStack_d8);
      if (((ulonglong)*pbVar9 << 0x20) >> 0x27 == 0) {
        uVar3 = (ulonglong)*pbVar9 & 0x7f;
      }
      else {
        uVar3 = (ulonglong)*(uint *)(pbVar9 + 4);
      }
      std::string::~string(asStack_d8);
      if (uVar3 == 0) break;
      pIVar6 = (IObjectTemplate *)getTemplateFromName(this,(string *)&local_e4);
      if ((pIVar6 != (IObjectTemplate *)0x0) &&
         (uVar3 = (**(code **)(*(int *)pIVar6 + 0x20))(), (uVar3 & 1) == 0)) {
        psVar7 = (string *)(**(code **)(*(int *)pIVar6 + 0x14))(pIVar6);
        uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar7 >> 7)) << 0x20) >> 0x25;
        uVar13 = 0x38462;
        uVar12 = 0x9ba2;
        uVar14 = 0;
        if (uVar3 == 0) {
          uVar19 = (ulonglong)*(uint *)(psVar7 + 4);
        }
        else {
          uVar19 = (ulonglong)(byte)*psVar7 & 0x7f;
        }
        lVar16 = 0;
        for (; uVar19 != 0; uVar19 = uVar19 - 1) {
          if (uVar3 == 0) {
            psVar2 = *(string **)(psVar7 + 8);
          }
          else {
            psVar2 = psVar7 + 1;
          }
          uVar15 = (uint)(char)psVar2[(int)uVar14];
          iVar10 = (int)(char)psVar2[(int)uVar14];
          if ((0x60 < uVar15) && (uVar15 < 0x7b)) {
            iVar10 = uVar15 - 0x20;
          }
          lVar16 = lVar16 + (uVar14 | ((ulonglong)
                                       (uint)(iVar10 <<
                                             (((uVar13 & 7) + 0x10) - (uVar12 & 7) & 0x3f)) +
                                       (ulonglong)
                                       (uint)((int)lVar16 <<
                                             ((0xf - (uVar13 & 3)) + (uVar12 & 3) & 0x3f)) << 0x20)
                                      >> 0x2e);
          uVar12 = uVar12 + 0x57542289;
          uVar14 = uVar14 + 1;
          uVar13 = uVar13 + 0x89234534;
        }
        uVar3 = lVar16 + ((ulonglong)(lVar16 << 0x20) >> 0x30);
        iVar10 = (int)((uVar3 - (longlong)
                                (int)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)(param_3 + 4)) *
                                (longlong)(int)*(uint *)(param_3 + 4) & 0x3fffffff) << 2);
        for (puVar8 = *(undefined4 **)(*(int *)param_3 + iVar10); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)*puVar8) {
          cVar11 = std::operator==(puVar8 + 1,psVar7);
          if (cVar11 != '\0') {
            bVar1 = true;
            goto LAB_00211c10;
          }
        }
        bVar1 = false;
LAB_00211c10:
        if (bVar1) {
          bVar1 = false;
        }
        else {
          puVar8 = operator_new(0x1c);
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *(undefined4 *)(*(int *)param_3 + iVar10);
            std::string::string((string *)(puVar8 + 1),psVar7);
            puVar8[4] = 0;
            puVar8[5] = 0;
            puVar8[6] = 0;
          }
          bVar1 = true;
          *(undefined4 **)(*(int *)param_3 + iVar10) = puVar8;
        }
        if (bVar1) {
          saveTemplateHierarchy(this,param_1,pIVar6,param_3);
        }
      }
      lVar18 = lVar18 + 1;
    }
  }
  std::string::~string((string *)&local_e4);
  return;
}


