/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveAllSpawnTemplates
 * Entry: 00213f1c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveAllSpawnTemplates(std::string const&, __bool8, __bool8,
   __bool8) */

undefined8 __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveAllSpawnTemplates
          (ObjectTemplateAdm *this,undefined8 param_2,char param_3,char param_4,char param_5)

{
  int iVar1;
  IObjectTemplate *pIVar2;
  bool bVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  string *psVar8;
  char cVar12;
  undefined8 uVar7;
  uint uVar9;
  undefined4 *puVar10;
  IStream *pIVar11;
  ulonglong uVar13;
  string *psVar14;
  uint uVar15;
  int iVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  undefined1 local_50 [4];
  File aFStack_4c [4];
  void *local_48;
  uint local_44;
  undefined1 *local_40;
  string asStack_3c [60];
  int iVar16;
  
  local_40 = local_50;
  local_50[0] = 0;
  local_44 = 0xbc3;
  local_48 = operator_new__(0x2f0c);
  iVar17 = 0;
  for (uVar9 = 0; uVar9 < local_44; uVar9 = uVar9 + 1) {
    *(undefined4 *)((int)local_48 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  }
  psVar8 = (string *)(**(code **)(*bf::game + 0x7c))();
  std::string::string(asStack_3c,psVar8);
  std::string::append(asStack_3c);
  io::File::File(aFStack_4c);
  cVar12 = io::File::open(aFStack_4c,asStack_3c,0,2,0);
  iVar17 = world::objectTemplateManager;
  if (cVar12 == '\0') {
    io::File::~File(aFStack_4c);
    std::string::~string(asStack_3c);
    iVar17 = 0;
    for (uVar9 = 0; uVar9 < local_44; uVar9 = uVar9 + 1) {
      puVar10 = *(undefined4 **)((int)local_48 + iVar17);
      while (puVar18 = puVar10, puVar18 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)*puVar18;
        if (puVar18 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar18 + 4));
          std::string::~string((string *)(puVar18 + 1));
          operator_delete(puVar18);
        }
      }
      *(undefined4 *)((int)local_48 + iVar17) = 0;
      iVar17 = iVar17 + 4;
    }
    operator_delete__(local_48);
    uVar7 = 0;
  }
  else {
    for (iVar1 = *(int *)(world::objectTemplateManager + 0x2c); iVar1 != iVar17 + 0x28;
        iVar1 = *(int *)(iVar1 + 4)) {
      pIVar2 = *(IObjectTemplate **)(iVar1 + 8);
      psVar8 = (string *)(**(code **)(*(int *)pIVar2 + 0x14))(pIVar2);
      uVar9 = 0x38462;
      uVar5 = (ulonglong)(LZCOUNT((uint)((byte)*psVar8 >> 7)) << 0x20) >> 0x25;
      uVar6 = 0x9ba2;
      uVar13 = 0;
      if (uVar5 == 0) {
        uVar19 = (ulonglong)*(uint *)(psVar8 + 4);
      }
      else {
        uVar19 = (ulonglong)(byte)*psVar8 & 0x7f;
      }
      lVar4 = 0;
      for (; uVar19 != 0; uVar19 = uVar19 - 1) {
        if (uVar5 == 0) {
          psVar14 = *(string **)(psVar8 + 8);
        }
        else {
          psVar14 = psVar8 + 1;
        }
        uVar15 = (uint)(char)psVar14[(int)uVar13];
        iVar16 = (int)(char)psVar14[(int)uVar13];
        if ((0x60 < uVar15) && (uVar15 < 0x7b)) {
          iVar16 = uVar15 - 0x20;
        }
        lVar4 = lVar4 + (uVar13 | ((ulonglong)
                                   (uint)(iVar16 << (((uVar9 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                   (ulonglong)
                                   (uint)((int)lVar4 << ((0xf - (uVar9 & 3)) + (uVar6 & 3) & 0x3f))
                                  << 0x20) >> 0x2e);
        uVar6 = uVar6 + 0x57542289;
        uVar13 = uVar13 + 1;
        uVar9 = uVar9 + 0x89234534;
      }
      uVar5 = lVar4 + ((ulonglong)(lVar4 << 0x20) >> 0x30);
      iVar16 = (int)((uVar5 - (longlong)(int)((uVar5 & 0xffffffff) / (ulonglong)local_44) *
                              (longlong)(int)local_44 & 0x3fffffff) << 2);
      for (puVar10 = *(undefined4 **)((int)local_48 + iVar16); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)*puVar10) {
        cVar12 = std::operator==(puVar10 + 1,psVar8);
        if (cVar12 != '\0') {
          bVar3 = true;
          goto LAB_002141c8;
        }
      }
      bVar3 = false;
LAB_002141c8:
      if (bVar3) {
        bVar3 = false;
      }
      else {
        puVar10 = operator_new(0x1c);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *(undefined4 *)((int)local_48 + iVar16);
          std::string::string((string *)(puVar10 + 1),psVar8);
          puVar10[4] = 0;
          puVar10[5] = 0;
          puVar10[6] = 0;
        }
        bVar3 = true;
        *(undefined4 **)((int)local_48 + iVar16) = puVar10;
      }
      if (((bVar3) && (pIVar2 != (IObjectTemplate *)0x0)) &&
         ((((param_3 != '\0' && (cVar12 = isSpawnPointTemplate(pIVar2), cVar12 != '\0')) ||
           ((param_4 != '\0' && (cVar12 = isObjectSpawnerTemplate(pIVar2), cVar12 != '\0')))) ||
          ((param_5 != '\0' && (cVar12 = isControlPointTemplate(pIVar2), cVar12 != '\0')))))) {
        pIVar11 = (IStream *)io::File::getStream(aFStack_4c);
        saveTemplateHierarchy(this,pIVar11,pIVar2,(StringHash *)&local_48);
      }
    }
    io::File::~File(aFStack_4c);
    std::string::~string(asStack_3c);
    iVar17 = 0;
    for (uVar9 = 0; uVar9 < local_44; uVar9 = uVar9 + 1) {
      puVar10 = *(undefined4 **)((int)local_48 + iVar17);
      while (puVar18 = puVar10, puVar18 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)*puVar18;
        if (puVar18 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar18 + 4));
          std::string::~string((string *)(puVar18 + 1));
          operator_delete(puVar18);
        }
      }
      *(undefined4 *)((int)local_48 + iVar17) = 0;
      iVar17 = iVar17 + 4;
    }
    operator_delete__(local_48);
    uVar7 = 1;
  }
  return uVar7;
}


