/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveVehiclesTemplateHierarchy
 * Entry: 00213154
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveVehiclesTemplateHierarchy(dice::ref2::io::IStream*,
   dice::ref2::world::IObjectTemplate const*, dice::ref2::StringHash<std::string >&) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveVehiclesTemplateHierarchy
          (ObjectTemplateAdm *this,IStream *param_1,IObjectTemplate *param_2,StringHash *param_3)

{
  bool bVar1;
  string *psVar2;
  ulonglong uVar3;
  ostream *poVar4;
  int *piVar5;
  IObjectTemplate *pIVar6;
  string *psVar7;
  undefined4 *puVar8;
  char cVar11;
  byte *pbVar9;
  int iVar10;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  string local_e0;
  undefined1 auStack_df [3];
  uint local_dc;
  undefined1 *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  string asStack_c8 [16];
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  uVar3 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
  if ((uVar3 & 0x10) == 0) {
    local_7c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_b8,(streambuf *)&PTR_PTR_00966ab4);
    local_b8[2] = (undefined **)0x0;
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__streambuf_00966b08;
    local_b8[3] = (undefined **)0x0;
    local_b8[4] = (undefined **)0x0;
    local_b8[5] = (undefined **)0x0;
    local_b8[6] = (undefined **)0x0;
    local_b8[7] = (undefined **)0x0;
    std::locale::locale(alStack_98);
    local_8c = 0;
    local_90 = 0x10;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    poVar4 = std::operator<<((ostream *)local_b8,"rem\nrem *** ");
    poVar4 = (ostream *)world::operator<<(poVar4,param_2);
    std::operator<<(poVar4," ***\nrem\n");
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_e0 >> 7)) << 0x20) >> 0x25 != 0) {
      local_dc = (byte)local_e0 & 0x7f;
      local_d8 = auStack_df;
    }
    (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d8,local_dc);
    makeConsoleScript((IBase *)param_2,param_1);
    std::string::~string(&local_e0);
    local_b8[0] = &PTR__ostringstream_00966a6c;
    local_7c[0] = &PTR__ostringstream_00966a80;
    local_b8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
  }
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  piVar5 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c365);
  if (piVar5 == (int *)0x0) {
    iVar10 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (((iVar10 == 0x9475) &&
        (pIVar6 = (IObjectTemplate *)getTemplateFromName(this,(string *)(param_2 + 0x370)),
        pIVar6 != (IObjectTemplate *)0x0)) &&
       (uVar3 = (**(code **)(*(int *)pIVar6 + 0x20))(), (uVar3 & 1) == 0)) {
      psVar7 = (string *)(**(code **)(*(int *)pIVar6 + 0x14))(pIVar6);
      uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar7 >> 7)) << 0x20) >> 0x25;
      uVar13 = 0x38462;
      uVar12 = 0x9ba2;
      uVar14 = 0;
      if (uVar3 == 0) {
        uVar18 = (ulonglong)*(uint *)(psVar7 + 4);
      }
      else {
        uVar18 = (ulonglong)(byte)*psVar7 & 0x7f;
      }
      lVar17 = 0;
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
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
        lVar17 = lVar17 + (uVar14 | ((ulonglong)
                                     (uint)(iVar10 << (((uVar13 & 7) + 0x10) - (uVar12 & 7) & 0x3f))
                                     + (ulonglong)
                                       (uint)((int)lVar17 <<
                                             ((0xf - (uVar13 & 3)) + (uVar12 & 3) & 0x3f)) << 0x20)
                                    >> 0x2e);
        uVar12 = uVar12 + 0x57542289;
        uVar14 = uVar14 + 1;
        uVar13 = uVar13 + 0x89234534;
      }
      uVar3 = lVar17 + ((ulonglong)(lVar17 << 0x20) >> 0x30);
      iVar10 = (int)((uVar3 - (longlong)
                              (int)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)(param_3 + 4)) *
                              (longlong)(int)*(uint *)(param_3 + 4) & 0x3fffffff) << 2);
      for (puVar8 = *(undefined4 **)(*(int *)param_3 + iVar10); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)*puVar8) {
        cVar11 = std::operator==(puVar8 + 1,psVar7);
        if (cVar11 != '\0') {
          bVar1 = true;
          goto LAB_00213714;
        }
      }
      bVar1 = false;
LAB_00213714:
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
        saveVehiclesTemplateHierarchy(this,param_1,pIVar6,param_3);
      }
    }
  }
  else {
    lVar17 = 0;
    while( true ) {
      (**(code **)(*piVar5 + 0x1c))(asStack_c8,piVar5,lVar17);
      pbVar9 = (byte *)std::string::assign((string *)&local_d4,asStack_c8);
      if (((ulonglong)*pbVar9 << 0x20) >> 0x27 == 0) {
        uVar3 = (ulonglong)*pbVar9 & 0x7f;
      }
      else {
        uVar3 = (ulonglong)*(uint *)(pbVar9 + 4);
      }
      std::string::~string(asStack_c8);
      if (uVar3 == 0) break;
      pIVar6 = (IObjectTemplate *)getTemplateFromName(this,(string *)&local_d4);
      if ((pIVar6 != (IObjectTemplate *)0x0) &&
         (uVar3 = (**(code **)(*(int *)pIVar6 + 0x20))(), (uVar3 & 1) == 0)) {
        psVar7 = (string *)(**(code **)(*(int *)pIVar6 + 0x14))(pIVar6);
        uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar7 >> 7)) << 0x20) >> 0x25;
        uVar13 = 0x38462;
        uVar12 = 0x9ba2;
        uVar14 = 0;
        if (uVar3 == 0) {
          uVar18 = (ulonglong)*(uint *)(psVar7 + 4);
        }
        else {
          uVar18 = (ulonglong)(byte)*psVar7 & 0x7f;
        }
        lVar16 = 0;
        for (; uVar18 != 0; uVar18 = uVar18 - 1) {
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
            goto LAB_002134b4;
          }
        }
        bVar1 = false;
LAB_002134b4:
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
        if ((bVar1) && (cVar11 = isTemplateDeletable(pIVar6), cVar11 != '\0')) {
          saveVehiclesTemplateHierarchy(this,param_1,pIVar6,param_3);
        }
      }
      lVar17 = lVar17 + 1;
    }
  }
  std::string::~string((string *)&local_d4);
  return;
}


