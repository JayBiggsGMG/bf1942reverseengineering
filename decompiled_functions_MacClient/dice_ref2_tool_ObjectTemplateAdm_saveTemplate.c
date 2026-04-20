/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveTemplate
 * Entry: 0021026c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveTemplate(dice::ref2::world::IObjectTemplate const*,
   std::string const&) */

undefined8
dice::ref2::tool::ObjectTemplateAdm::saveTemplate(IObjectTemplate *param_1,string *param_2)

{
  bool bVar1;
  string *psVar2;
  string *psVar4;
  int iVar5;
  ulonglong uVar3;
  undefined4 *puVar6;
  char cVar8;
  IStream *pIVar7;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  undefined1 local_a0 [4];
  File aFStack_9c [4];
  void *local_98;
  uint local_94;
  undefined1 *local_90;
  string asStack_8c [12];
  string local_80 [4];
  uint local_7c;
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  local_90 = local_a0;
  local_a0[0] = 0;
  local_94 = 0xbc3;
  local_98 = operator_new__(0x2f0c);
  iVar5 = 0;
  for (uVar10 = 0; uVar10 < local_94; uVar10 = uVar10 + 1) {
    *(undefined4 *)((int)local_98 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  }
  psVar4 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
  std::string::string(asStack_8c,psVar4);
  psVar4 = (string *)
           (**(code **)(*world::objectTemplateManager + 0x54))
                     (world::objectTemplateManager,asStack_8c);
  std::string::string(local_80,psVar4);
  if (((ulonglong)(byte)local_80[0] << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)local_80[0] & 0x7f;
  }
  else {
    uVar3 = (ulonglong)local_7c;
  }
  if (uVar3 == 0) {
    iVar5 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (iVar5 == 0x9474) {
      (**(code **)(*(int *)param_2 + 0x14))(param_2);
      std::operator+((char *)asStack_68,(string *)"Objects/Effects/");
      std::operator+(asStack_5c,(char *)asStack_68);
      std::string::assign(local_80,asStack_5c);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
    }
    else {
      (**(code **)(*(int *)param_2 + 0x14))(param_2);
      std::operator+((char *)asStack_50,(string *)"Objects/");
      std::operator+(asStack_44,(char *)asStack_50);
      std::string::assign(local_80,asStack_44);
      std::string::~string(asStack_44);
      std::string::~string(asStack_50);
    }
  }
  if ((param_2 != (string *)0x0) &&
     (uVar3 = (**(code **)(*(int *)param_2 + 0x20))(param_2), (uVar3 & 1) != 0)) {
    psVar4 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
    uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar4 >> 7)) << 0x20) >> 0x25;
    uVar10 = 0x38462;
    uVar9 = 0x9ba2;
    uVar11 = 0;
    if (uVar3 == 0) {
      uVar15 = (ulonglong)*(uint *)(psVar4 + 4);
    }
    else {
      uVar15 = (ulonglong)(byte)*psVar4 & 0x7f;
    }
    lVar13 = 0;
    for (; uVar15 != 0; uVar15 = uVar15 - 1) {
      if (uVar3 == 0) {
        psVar2 = *(string **)(psVar4 + 8);
      }
      else {
        psVar2 = psVar4 + 1;
      }
      uVar12 = (uint)(char)psVar2[(int)uVar11];
      iVar5 = (int)(char)psVar2[(int)uVar11];
      if ((0x60 < uVar12) && (uVar12 < 0x7b)) {
        iVar5 = uVar12 - 0x20;
      }
      lVar13 = lVar13 + (uVar11 | ((ulonglong)
                                   (uint)(iVar5 << (((uVar10 & 7) + 0x10) - (uVar9 & 7) & 0x3f)) +
                                   (ulonglong)
                                   (uint)((int)lVar13 << ((0xf - (uVar10 & 3)) + (uVar9 & 3) & 0x3f)
                                         ) << 0x20) >> 0x2e);
      uVar9 = uVar9 + 0x57542289;
      uVar11 = uVar11 + 1;
      uVar10 = uVar10 + 0x89234534;
    }
    uVar3 = lVar13 + ((ulonglong)(lVar13 << 0x20) >> 0x30);
    iVar5 = (int)((uVar3 - (longlong)(int)((uVar3 & 0xffffffff) / (ulonglong)local_94) *
                           (longlong)(int)local_94 & 0x3fffffff) << 2);
    for (puVar6 = *(undefined4 **)((int)local_98 + iVar5); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)*puVar6) {
      cVar8 = std::operator==(puVar6 + 1,psVar4);
      if (cVar8 != '\0') {
        bVar1 = true;
        goto LAB_0021057c;
      }
    }
    bVar1 = false;
LAB_0021057c:
    if (bVar1) {
      bVar1 = false;
    }
    else {
      puVar6 = operator_new(0x1c);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *(undefined4 *)((int)local_98 + iVar5);
        std::string::string((string *)(puVar6 + 1),psVar4);
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
      }
      bVar1 = true;
      *(undefined4 **)((int)local_98 + iVar5) = puVar6;
    }
    if (bVar1) {
      io::File::File(aFStack_9c);
      iVar5 = std::string::rfind(local_80,'\\',0xffffffff);
      if (iVar5 == -1) {
        std::string::rfind(local_80,'/',0xffffffff);
      }
      std::string::substr((ulong)asStack_74,(ulong)local_80);
      std::string::string(asStack_38,asStack_74);
      makeDirectory(asStack_38);
      std::string::~string(asStack_38);
      cVar8 = io::File::open(aFStack_9c,local_80,0,2,0);
      if (cVar8 == '\0') {
        std::string::~string(asStack_74);
        io::File::~File(aFStack_9c);
        std::string::~string(local_80);
        std::string::~string(asStack_8c);
        iVar5 = 0;
        for (uVar10 = 0; uVar10 < local_94; uVar10 = uVar10 + 1) {
          puVar6 = *(undefined4 **)((int)local_98 + iVar5);
          while (puVar14 = puVar6, puVar14 != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)*puVar14;
            if (puVar14 != (undefined4 *)0x0) {
              std::string::~string((string *)(puVar14 + 4));
              std::string::~string((string *)(puVar14 + 1));
              operator_delete(puVar14);
            }
          }
          *(undefined4 *)((int)local_98 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        }
        operator_delete__(local_98);
        return 0;
      }
      pIVar7 = (IStream *)io::File::getStream(aFStack_9c);
      saveTemplateHierarchy
                ((ObjectTemplateAdm *)param_1,pIVar7,(IObjectTemplate *)param_2,
                 (StringHash *)&local_98);
      std::string::~string(asStack_74);
      io::File::~File(aFStack_9c);
      std::string::~string(local_80);
      std::string::~string(asStack_8c);
      iVar5 = 0;
      for (uVar10 = 0; uVar10 < local_94; uVar10 = uVar10 + 1) {
        puVar6 = *(undefined4 **)((int)local_98 + iVar5);
        while (puVar14 = puVar6, puVar14 != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)*puVar14;
          if (puVar14 != (undefined4 *)0x0) {
            std::string::~string((string *)(puVar14 + 4));
            std::string::~string((string *)(puVar14 + 1));
            operator_delete(puVar14);
          }
        }
        *(undefined4 *)((int)local_98 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      }
      operator_delete__(local_98);
      return 1;
    }
  }
  std::string::~string(local_80);
  std::string::~string(asStack_8c);
  iVar5 = 0;
  for (uVar10 = 0; uVar10 < local_94; uVar10 = uVar10 + 1) {
    puVar6 = *(undefined4 **)((int)local_98 + iVar5);
    while (puVar14 = puVar6, puVar14 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar14;
      if (puVar14 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar14 + 4));
        std::string::~string((string *)(puVar14 + 1));
        operator_delete(puVar14);
      }
    }
    *(undefined4 *)((int)local_98 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  }
  operator_delete__(local_98);
  return 0;
}


