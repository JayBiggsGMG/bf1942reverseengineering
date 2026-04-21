/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Debug::~Debug
 * Entry: 00391bf8
 * Naming: semantic
 */


/* dice::ref2::Debug::~Debug() */

void __thiscall dice::ref2::Debug::~Debug(Debug *this)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar11;
  ulonglong uVar12;
  string asStack_50 [12];
  string local_44;
  undefined1 local_43 [3];
  uint local_40;
  undefined1 *local_3c;
  string asStack_38 [56];
  int iVar10;
  
  if (*(int *)(&DAT_00a5ade8 + *(int *)this * 4) != 0) {
    iVar3 = std::string::rfind((string *)(this + 4),'\\',0xffffffff);
    std::string::substr((ulong)asStack_50,(ulong)(this + 4));
    std::string::rfind((string *)(this + 4),'\\',iVar3 - 1);
    std::string::substr((ulong)&local_44,(ulong)(this + 4));
    if ((&DAT_00925910)[*(int *)this] != '\0') {
      iVar3 = *(int *)this * 0xc;
      uVar7 = 0x38462;
      uVar6 = 0x9ba2;
      uVar8 = 0;
      if (((ulonglong)(byte)local_44 << 0x20) >> 0x27 == 0) {
        uVar12 = (ulonglong)(byte)local_44 & 0x7f;
      }
      else {
        uVar12 = (ulonglong)local_40;
      }
      lVar11 = 0;
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar4 = local_3c;
        if ((ulonglong)(LZCOUNT((uint)((byte)local_44 >> 7)) << 0x20) >> 0x25 != 0) {
          puVar4 = local_43;
        }
        uVar9 = (uint)(char)puVar4[(int)uVar8];
        iVar10 = (int)(char)puVar4[(int)uVar8];
        if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
          iVar10 = uVar9 - 0x20;
        }
        lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                    (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                    (ulonglong)
                                    (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f)
                                          ) << 0x20) >> 0x2e);
        uVar6 = uVar6 + 0x57542289;
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + 0x89234534;
      }
      uVar8 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
      for (puVar1 = *(undefined4 **)
                     (*(int *)(&DAT_00a5ad90 + iVar3) +
                     (int)((uVar8 - (longlong)
                                    (int)((uVar8 & 0xffffffff) /
                                         (ulonglong)*(uint *)(&DAT_00a5ad94 + iVar3)) *
                                    (longlong)(int)*(uint *)(&DAT_00a5ad94 + iVar3) & 0xffffffff) <<
                          2)); puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        cVar5 = std::operator==(puVar1 + 1,&local_44);
        if (cVar5 != '\0') {
          bVar2 = true;
          goto LAB_00391dd4;
        }
      }
      bVar2 = false;
LAB_00391dd4:
      if (bVar2) {
        std::string::~string(&local_44);
        std::string::~string(asStack_50);
        goto LAB_00391fac;
      }
    }
    if ((&DAT_00925910)[*(int *)this] == '\0') {
      iVar3 = *(int *)this * 0xc;
      uVar7 = 0x38462;
      uVar6 = 0x9ba2;
      uVar8 = 0;
      if (((ulonglong)(byte)local_44 << 0x20) >> 0x27 == 0) {
        uVar12 = (ulonglong)(byte)local_44 & 0x7f;
      }
      else {
        uVar12 = (ulonglong)local_40;
      }
      lVar11 = 0;
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar4 = local_3c;
        if ((ulonglong)(LZCOUNT((uint)((byte)local_44 >> 7)) << 0x20) >> 0x25 != 0) {
          puVar4 = local_43;
        }
        uVar9 = (uint)(char)puVar4[(int)uVar8];
        iVar10 = (int)(char)puVar4[(int)uVar8];
        if ((0x60 < uVar9) && (uVar9 < 0x7b)) {
          iVar10 = uVar9 - 0x20;
        }
        lVar11 = lVar11 + (uVar8 | ((ulonglong)
                                    (uint)(iVar10 << (((uVar7 & 7) + 0x10) - (uVar6 & 7) & 0x3f)) +
                                    (ulonglong)
                                    (uint)((int)lVar11 << ((0xf - (uVar7 & 3)) + (uVar6 & 3) & 0x3f)
                                          ) << 0x20) >> 0x2e);
        uVar6 = uVar6 + 0x57542289;
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + 0x89234534;
      }
      uVar8 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
      for (puVar1 = *(undefined4 **)
                     (*(int *)(&DAT_00a5ad90 + iVar3) +
                     (int)((uVar8 - (longlong)
                                    (int)((uVar8 & 0xffffffff) /
                                         (ulonglong)*(uint *)(&DAT_00a5ad94 + iVar3)) *
                                    (longlong)(int)*(uint *)(&DAT_00a5ad94 + iVar3) & 0xffffffff) <<
                          2)); puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        cVar5 = std::operator==(puVar1 + 1,&local_44);
        if (cVar5 != '\0') {
          bVar2 = true;
          goto LAB_00391f38;
        }
      }
      bVar2 = false;
LAB_00391f38:
      if (!bVar2) {
        std::string::~string(&local_44);
        std::string::~string(asStack_50);
        goto LAB_00391fac;
      }
    }
    std::ostringstream::str();
    (**(code **)(&DAT_00a5ade8 + *(int *)this * 4))
              (*(int *)this,&local_44,asStack_50,*(undefined4 *)(this + 0x1c),
               (longlong)(int)this + 0x10,asStack_38,(longlong)(int)this + 4);
    std::string::~string(asStack_38);
    std::string::~string(&local_44);
    std::string::~string(asStack_50);
  }
LAB_00391fac:
  *(undefined ***)(this + 0x20) = &PTR__ostringstream_00966a6c;
  *(undefined ***)(this + 0x5c) = &PTR__ostringstream_00966a80;
  *(undefined ***)(this + 0x24) = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)(this + 0x50));
  *(undefined ***)(this + 0x24) = &PTR__streambuf_00966b08;
  std::locale::~locale((locale *)(this + 0x40));
  *(undefined **)(this + 0x20) = PTR_PTR_00966ab4;
  *(undefined **)(this + *(int *)(*(int *)(this + 0x20) + -0xc) + 0x20) = PTR_PTR_00966ab8;
  *(undefined ***)(this + 0x5c) = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)(this + 0x5c));
  std::string::~string((string *)(this + 0x10));
  std::string::~string((string *)(this + 4));
  return;
}


