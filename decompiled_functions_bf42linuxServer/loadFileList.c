// Original: loadFileList
// Cleaned: loadFileList
// Address: 0x0842A200


/* dice::ref2::io::FlatArchive::loadFileList() */

undefined4 __thiscall dice::ref2::io::FlatArchive::loadFileList(FlatArchive *this)

{
  int *piVar1;
  byte *pbVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  allocator *paVar12;
  char *local_1fc [4];
  char *local_1ec [4];
  int local_1dc [4];
  allocator local_1cc [16];
  int local_1bc [4];
  Debug local_1ac [16];
  ostream local_19c [224];
  undefined4 local_bc [2];
  byte abStack_b4 [144];
  uint local_24;
  
  (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),0,0);
  uVar10 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),local_bc,0x9c);
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0x9c) {
    std::string::string((string *)local_1bc,"",local_1cc);
    paVar12 = (allocator *)local_1ec;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_1dc,"",paVar12);
    Debug::Debug(local_1ac,4,(string *)local_1dc,0,(string *)local_1bc,puVar11,paVar12,uVar6);
    std::operator<<(local_19c,"");
    Debug::~Debug(local_1ac);
    LOCK();
    piVar1 = (int *)(local_1dc[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1dc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_1bc[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
    }
    return 0;
  }
  iVar8 = 0;
  uVar9 = local_24;
  do {
    pbVar2 = abStack_b4 + iVar8;
    iVar8 = iVar8 + 1;
    uVar9 = uVar9 - *pbVar2;
  } while (iVar8 < 0x8f);
  bVar3 = false;
  if (((uVar9 == 0x81671213) || (uVar9 == 0x48128321)) ||
     (cVar4 = bf::XpackUtils::checkXpackArchive(uVar9), cVar4 != '\0')) {
    bVar3 = true;
  }
  uVar6 = 0;
  *(uint *)(this + 0x40) = uVar9;
  if (bVar3) {
    bVar3 = false;
    cVar4 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                      (*(int **)(this + 0x10),0,local_bc[0],uVar9);
    if ((cVar4 != '\0') &&
       (bVar5 = safeRead<std::string,dice::ref2::io::FlatArchive::File,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
                          (*(IStream **)(this + 0x10),(map *)(this + 0x1c)), bVar5)) {
      bVar3 = true;
    }
    if (bVar3) {
      safeRead<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
                (*(IStream **)(this + 0x10),(vector *)(this + 0x28));
    }
    local_1fc[0] = *(char **)(*(int *)(this + 0x1c) + 8);
    local_1ec[0] = *(char **)(this + 0x1c);
    if (local_1fc[0] != local_1ec[0]) {
      do {
        *(char *)(*(int *)(this + 0x18) + *(int *)(*(int *)(this + 0x18) + -0xc)) =
             std::string::_Rep::_S_terminal;
        __n = strlen(*(char **)(this + 0x18));
        extractFilePath((string *)local_1ec,(char)local_1fc[0] + '\x10');
        local_1ec[0][*(int *)(local_1ec[0] + -0xc)] = std::string::_Rep::_S_terminal;
        *(char *)(*(int *)(this + 0x18) + *(int *)(*(int *)(this + 0x18) + -0xc)) =
             std::string::_Rep::_S_terminal;
        iVar7 = strncasecmp(*(char **)(this + 0x18),local_1ec[0],__n);
        LOCK();
        piVar1 = (int *)(local_1ec[0] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1ec[0] + -0xc));
        }
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        local_1ec[0] = local_1fc[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1fc);
        local_1ec[0] = *(char **)(this + 0x1c);
      } while (local_1fc[0] != local_1ec[0]);
    }
    uVar6 = 1;
  }
  return uVar6;
}

