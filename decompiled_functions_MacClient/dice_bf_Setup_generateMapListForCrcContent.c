/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::generateMapListForCrcContent
 * Entry: 005e3b70
 * Naming: semantic
 */


/* dice::bf::Setup::generateMapListForCrcContent() */

void __thiscall dice::bf::Setup::generateMapListForCrcContent(Setup *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar6;
  uint uVar5;
  char *pcVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  File aFStack_a0 [4];
  string local_9c;
  char acStack_9b [7];
  char *local_94;
  string local_90;
  undefined1 auStack_8f [7];
  undefined1 *local_88;
  string local_84;
  undefined1 auStack_83 [7];
  undefined1 *local_7c;
  string local_78;
  undefined1 auStack_77 [7];
  undefined1 *local_70;
  string asStack_6c [12];
  ref2 arStack_60 [12];
  ref2 arStack_54 [12];
  string local_48;
  char acStack_47 [7];
  char *local_40;
  string asStack_3c [60];
  
  ref2::io::File::File(aFStack_a0);
  if (((ulonglong)(byte)this[0x504] << 0x20) >> 0x27 == 0) {
    uVar8 = (longlong)(int)this + 0x505;
  }
  else {
    uVar8 = (ulonglong)*(uint *)(this + 0x50c);
  }
  ref2::formatString((char *)&local_9c,"getcrc-%s.bat",uVar8);
  if (((ulonglong)(byte)local_9c << 0x20) >> 0x27 == 0) {
    local_94 = acStack_9b;
  }
  std::string::string(asStack_6c,local_94);
  cVar6 = ref2::io::File::open(aFStack_a0,asStack_6c,3,2,0);
  std::string::~string(asStack_6c);
  iVar4 = menu::levelManager;
  if (cVar6 == '\0') {
    std::string::~string(&local_9c);
    ref2::io::File::~File(aFStack_a0);
  }
  else {
    for (iVar1 = *(int *)(menu::levelManager + 0x10); iVar1 != iVar4 + 0xc;
        iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = *(int *)(iVar1 + 8);
      menu::Level::getMapId();
      ref2::getLowerCase(arStack_60,&local_90);
      ref2::getLowerCase(arStack_54,(string *)(this + 0x2b4));
      uVar5 = std::operator==(arStack_60,arStack_54);
      std::string::~string((string *)arStack_54);
      std::string::~string((string *)arStack_60);
      if ((ulonglong)(LZCOUNT(uVar5 & 0xff) << 0x20) >> 0x25 == 0) {
        menu::Level::getFilename();
        pcVar7 = local_40;
        if (((ulonglong)(byte)local_48 << 0x20) >> 0x27 == 0) {
          pcVar7 = acStack_47;
        }
        std::string::string(&local_84,pcVar7);
        std::string::~string(&local_48);
        for (iVar3 = *(int *)(iVar2 + 0x3c); iVar3 != iVar2 + 0x38; iVar3 = *(int *)(iVar3 + 4)) {
          if (((ulonglong)*(byte *)(iVar3 + 8) << 0x20) >> 0x27 == 0) {
            pcVar7 = (char *)(iVar3 + 9);
          }
          else {
            pcVar7 = *(char **)(iVar3 + 0x10);
          }
          std::string::string(&local_78,pcVar7);
          puVar11 = local_88;
          if (((ulonglong)(byte)local_90 << 0x20) >> 0x27 == 0) {
            puVar11 = auStack_8f;
          }
          puVar10 = local_70;
          if (((ulonglong)(byte)local_78 << 0x20) >> 0x27 == 0) {
            puVar10 = auStack_77;
          }
          puVar9 = local_7c;
          if (((ulonglong)(byte)local_84 << 0x20) >> 0x27 == 0) {
            puVar9 = auStack_83;
          }
          ref2::formatString((char *)asStack_3c,
                             "BF1942.exe +getContentCRC 1 +hostServer 1 +restart 1 +level %s +gamePlayMode %s +game %s\n"
                             ,puVar9,puVar10,puVar11);
          ref2::io::File::write(aFStack_a0,asStack_3c);
          std::string::~string(asStack_3c);
          std::string::~string(&local_78);
        }
        std::string::~string(&local_84);
        std::string::~string(&local_90);
      }
      else {
        std::string::~string(&local_90);
      }
    }
    this[0xd9] = (Setup)0x1;
    std::string::~string(&local_9c);
    ref2::io::File::~File(aFStack_a0);
  }
  return;
}


