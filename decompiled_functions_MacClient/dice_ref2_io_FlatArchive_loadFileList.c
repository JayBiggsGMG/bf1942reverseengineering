/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::loadFileList
 * Entry: 00289748
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::loadFileList() */

undefined8 __thiscall dice::ref2::io::FlatArchive::loadFileList(FlatArchive *this)

{
  undefined4 uVar1;
  ulonglong uVar2;
  bool bVar3;
  int iVar5;
  undefined8 uVar4;
  uint *puVar6;
  int iVar7;
  char cVar11;
  FlatArchive *pFVar8;
  size_t sVar9;
  __CFString *p_Var10;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  undefined1 *local_1e0 [16];
  FlatArchive *local_1a0;
  string asStack_19c [12];
  string asStack_190 [12];
  string local_184;
  undefined1 auStack_183 [7];
  undefined1 *local_17c;
  string asStack_178 [12];
  string local_16c;
  undefined1 auStack_16b [7];
  undefined1 *local_164;
  uint local_160;
  uint local_15c;
  byte abStack_150 [136];
  uint local_c8;
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  local_1e0[0] = (undefined1 *)register0x0000000c;
  (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),0,0);
  iVar5 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),&local_160,0x9c);
  if (iVar5 == 0x9c) {
    puVar6 = &local_160;
    local_160 = local_160 << 0x18 | (local_160 >> 8 & 0xff) << 0x10 |
                (local_160 >> 0x10 & 0xff) << 8 | local_160 >> 0x18;
    local_15c = local_15c << 0x18 | (local_15c >> 8 & 0xff) << 0x10 |
                (local_15c >> 0x10 & 0xff) << 8 | local_15c >> 0x18;
    local_c8 = local_c8 << 0x18 | (local_c8 >> 8 & 0xff) << 0x10 | (local_c8 >> 0x10 & 0xff) << 8 |
               local_c8 >> 0x18;
    lVar15 = 0x11;
    iVar5 = 0;
    uVar14 = local_c8;
    do {
      iVar13 = iVar5;
      uVar14 = (((((((uVar14 - *(byte *)(puVar6 + 2)) - (uint)*(byte *)((int)puVar6 + 9)) -
                   (uint)*(byte *)((int)puVar6 + 10)) - (uint)*(byte *)((int)puVar6 + 0xb)) -
                 (uint)*(byte *)(puVar6 + 3)) - (uint)*(byte *)((int)puVar6 + 0xd)) -
               (uint)*(byte *)((int)puVar6 + 0xe)) - (uint)*(byte *)((int)puVar6 + 0xf);
      puVar6 = puVar6 + 2;
      lVar15 = lVar15 + -1;
      iVar5 = iVar13 + 8;
    } while (lVar15 != 0);
    bVar3 = false;
    iVar5 = ((((((uVar14 - abStack_150[iVar13]) - (uint)abStack_150[iVar13 + 1]) -
               (uint)abStack_150[iVar13 + 2]) - (uint)abStack_150[iVar13 + 3]) -
             (uint)abStack_150[iVar13 + 4]) - (uint)abStack_150[iVar13 + 5]) -
            (uint)abStack_150[iVar13 + 6];
    if (iVar5 == -0x7e98eded) {
      bVar3 = true;
    }
    else {
      for (iVar13 = 0; iVar13 < *(int *)(bf::setup + 0x598); iVar13 = iVar13 + 1) {
        iVar7 = bf::Setup::getArchiveId(bf::setup,iVar13);
        if (iVar5 == iVar7) {
          bVar3 = true;
          break;
        }
      }
    }
    *(int *)(this + 0x50) = iVar5;
    if (bVar3) {
      cVar11 = (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),0,local_160);
      bVar3 = false;
      if ((cVar11 != '\0') &&
         (cVar11 = safeRead<std::string,dice::ref2::io::FlatArchive::File,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::NoCaseStringCompare>>>
                             (*(IStream **)(this + 0x10),(map *)(this + 0x2c)), cVar11 != '\0')) {
        bVar3 = true;
      }
      if (bVar3) {
        safeRead<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
                  (*(IStream **)(this + 0x10),(vector *)(this + 0x38));
      }
      local_1a0 = *(FlatArchive **)(this + 0x34);
      uVar1 = *(undefined4 *)PTR_DAT_00951758;
      while (local_1a0 != this + 0x30) {
        extractFilePath(&local_184,(char)local_1a0 + '\f');
        uVar2 = (ulonglong)(LZCOUNT((uint)((byte)this[0x20] >> 7)) << 0x20) >> 0x25;
        if (uVar2 == 0) {
          pFVar8 = *(FlatArchive **)(this + 0x28);
        }
        else {
          pFVar8 = this + 0x21;
        }
        sVar9 = _strlen((char *)pFVar8);
        puVar12 = local_17c;
        if (((ulonglong)(byte)local_184 << 0x20) >> 0x27 == 0) {
          puVar12 = auStack_183;
        }
        if (uVar2 == 0) {
          pFVar8 = *(FlatArchive **)(this + 0x28);
        }
        else {
          pFVar8 = this + 0x21;
        }
        iVar5 = _strnicmp(pFVar8,puVar12,sVar9);
        std::string::~string(&local_184);
        if (iVar5 != 0) {
          if (((ulonglong)(byte)local_1a0[0xc] << 0x20) >> 0x27 == 0) {
            pFVar8 = local_1a0 + 0xd;
          }
          else {
            pFVar8 = *(FlatArchive **)(local_1a0 + 0x14);
          }
          std::string::string(asStack_178,(char *)pFVar8);
          extractFilePath(&local_16c,(char)local_1e0 + 'h');
          puVar12 = local_164;
          if (((ulonglong)(byte)local_16c << 0x20) >> 0x27 == 0) {
            puVar12 = auStack_16b;
          }
          uVar4 = _CFStringCreateWithCString(uVar1,puVar12,0);
          std::string::~string(&local_16c);
          std::string::~string(asStack_178);
          p_Var10 = (__CFString *)___CFStringMakeConstantString("kErrFileNotFound");
          ASL::ErrorDie(p_Var10,uVar4);
          _CFRelease(uVar4);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_1a0);
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    std::string::string(asStack_19c,"");
    std::string::string(asStack_190,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_19c,0,asStack_190);
    std::operator<<(aoStack_a0,"");
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_190);
    std::string::~string(asStack_19c);
    uVar4 = 0;
  }
  return uVar4;
}


