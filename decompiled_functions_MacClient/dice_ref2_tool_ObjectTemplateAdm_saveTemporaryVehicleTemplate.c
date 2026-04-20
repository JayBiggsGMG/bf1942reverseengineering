/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveTemporaryVehicleTemplate
 * Entry: 002113c8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveTemporaryVehicleTemplate(dice::ref2::world::IObjectTemplate
   const*, std::string const&) */

undefined8
dice::ref2::tool::ObjectTemplateAdm::saveTemporaryVehicleTemplate
          (IObjectTemplate *param_1,string *param_2)

{
  bool bVar1;
  string *psVar2;
  string *psVar4;
  ulonglong uVar3;
  undefined4 *puVar5;
  char cVar7;
  IStream *pIVar6;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  undefined1 local_60 [4];
  File aFStack_5c [4];
  void *local_58;
  uint local_54;
  undefined1 *local_50;
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  int iVar12;
  
  local_50 = local_60;
  local_60[0] = 0;
  local_54 = 0xbc3;
  local_58 = operator_new__(0x2f0c);
  iVar12 = 0;
  for (uVar9 = 0; uVar9 < local_54; uVar9 = uVar9 + 1) {
    *(undefined4 *)((int)local_58 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  }
  if (param_2 == (string *)0x0) {
    iVar12 = 0;
    for (uVar9 = 0; uVar9 < local_54; uVar9 = uVar9 + 1) {
      puVar5 = *(undefined4 **)((int)local_58 + iVar12);
      while (puVar14 = puVar5, puVar14 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)*puVar14;
        if (puVar14 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar14 + 4));
          std::string::~string((string *)(puVar14 + 1));
          operator_delete(puVar14);
        }
      }
      *(undefined4 *)((int)local_58 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    }
    operator_delete__(local_58);
  }
  else {
    psVar4 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
    std::string::string(asStack_4c,psVar4);
    if ((param_2 != (string *)0x0) &&
       (uVar3 = (**(code **)(*(int *)param_2 + 0x20))(param_2), (uVar3 & 1) != 0)) {
      psVar4 = (string *)(**(code **)(*(int *)param_2 + 0x14))(param_2);
      uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*psVar4 >> 7)) << 0x20) >> 0x25;
      uVar9 = 0x38462;
      uVar8 = 0x9ba2;
      uVar10 = 0;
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
        uVar11 = (uint)(char)psVar2[(int)uVar10];
        iVar12 = (int)(char)psVar2[(int)uVar10];
        if ((0x60 < uVar11) && (uVar11 < 0x7b)) {
          iVar12 = uVar11 - 0x20;
        }
        lVar13 = lVar13 + (uVar10 | ((ulonglong)
                                     (uint)(iVar12 << (((uVar9 & 7) + 0x10) - (uVar8 & 7) & 0x3f)) +
                                     (ulonglong)
                                     (uint)((int)lVar13 <<
                                           ((0xf - (uVar9 & 3)) + (uVar8 & 3) & 0x3f)) << 0x20) >>
                                    0x2e);
        uVar8 = uVar8 + 0x57542289;
        uVar10 = uVar10 + 1;
        uVar9 = uVar9 + 0x89234534;
      }
      uVar3 = lVar13 + ((ulonglong)(lVar13 << 0x20) >> 0x30);
      iVar12 = (int)((uVar3 - (longlong)(int)((uVar3 & 0xffffffff) / (ulonglong)local_54) *
                              (longlong)(int)local_54 & 0x3fffffff) << 2);
      for (puVar5 = *(undefined4 **)((int)local_58 + iVar12); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)*puVar5) {
        cVar7 = std::operator==(puVar5 + 1,psVar4);
        if (cVar7 != '\0') {
          bVar1 = true;
          goto LAB_0021162c;
        }
      }
      bVar1 = false;
LAB_0021162c:
      if (bVar1) {
        bVar1 = false;
      }
      else {
        puVar5 = operator_new(0x1c);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *(undefined4 *)((int)local_58 + iVar12);
          std::string::string((string *)(puVar5 + 1),psVar4);
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
        }
        bVar1 = true;
        *(undefined4 **)((int)local_58 + iVar12) = puVar5;
      }
      if (bVar1) {
        io::File::File(aFStack_5c);
        (**(code **)(*(int *)param_2 + 0x14))(param_2);
        std::operator+((char *)asStack_40,(string *)"Objects/Assembly/");
        std::operator+(asStack_34,(char *)asStack_40);
        cVar7 = io::File::open(aFStack_5c,asStack_34,0,2,0);
        std::string::~string(asStack_34);
        std::string::~string(asStack_40);
        if (cVar7 == '\0') {
          io::File::~File(aFStack_5c);
          std::string::~string(asStack_4c);
          iVar12 = 0;
          for (uVar9 = 0; uVar9 < local_54; uVar9 = uVar9 + 1) {
            puVar5 = *(undefined4 **)((int)local_58 + iVar12);
            while (puVar14 = puVar5, puVar14 != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)*puVar14;
              if (puVar14 != (undefined4 *)0x0) {
                std::string::~string((string *)(puVar14 + 4));
                std::string::~string((string *)(puVar14 + 1));
                operator_delete(puVar14);
              }
            }
            *(undefined4 *)((int)local_58 + iVar12) = 0;
            iVar12 = iVar12 + 4;
          }
          operator_delete__(local_58);
          return 0;
        }
        pIVar6 = (IStream *)io::File::getStream(aFStack_5c);
        saveVehiclesTemplateHierarchy
                  ((ObjectTemplateAdm *)param_1,pIVar6,(IObjectTemplate *)param_2,
                   (StringHash *)&local_58);
        io::File::~File(aFStack_5c);
        std::string::~string(asStack_4c);
        iVar12 = 0;
        for (uVar9 = 0; uVar9 < local_54; uVar9 = uVar9 + 1) {
          puVar5 = *(undefined4 **)((int)local_58 + iVar12);
          while (puVar14 = puVar5, puVar14 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)*puVar14;
            if (puVar14 != (undefined4 *)0x0) {
              std::string::~string((string *)(puVar14 + 4));
              std::string::~string((string *)(puVar14 + 1));
              operator_delete(puVar14);
            }
          }
          *(undefined4 *)((int)local_58 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        }
        operator_delete__(local_58);
        return 1;
      }
    }
    std::string::~string(asStack_4c);
    iVar12 = 0;
    for (uVar9 = 0; uVar9 < local_54; uVar9 = uVar9 + 1) {
      puVar5 = *(undefined4 **)((int)local_58 + iVar12);
      while (puVar14 = puVar5, puVar14 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)*puVar14;
        if (puVar14 != (undefined4 *)0x0) {
          std::string::~string((string *)(puVar14 + 4));
          std::string::~string((string *)(puVar14 + 1));
          operator_delete(puVar14);
        }
      }
      *(undefined4 *)((int)local_58 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    }
    operator_delete__(local_58);
  }
  return 0;
}


