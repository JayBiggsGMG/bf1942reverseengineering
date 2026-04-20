/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2FontRenderer::load
 * Entry: 0033cfe8
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2FontRenderer::load(char const*) */

Ref2FontRenderer * dice::ref2::menu::Ref2FontRenderer::load(char *param_1)

{
  int iVar1;
  char cVar8;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  Ref2FontRenderer *this;
  double dVar9;
  double dVar10;
  double dVar11;
  int local_11e0;
  string local_11dc;
  char acStack_11db [7];
  char *local_11d4;
  IStream aIStack_11d0 [12];
  string asStack_11c4 [12];
  string asStack_11b8 [12];
  string asStack_11ac [12];
  string asStack_11a0 [12];
  string asStack_1194 [12];
  string asStack_1188 [12];
  string asStack_117c [12];
  char local_1170 [256];
  float afStack_1070 [1024];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  bf::Setup::getLanguageStr();
  std::operator+((char *)asStack_11b8,(string *)"Font/");
  std::string::string(asStack_11ac,"/");
  std::operator+(asStack_11a0,asStack_11b8,asStack_11ac);
  std::string::string(asStack_1194,asStack_11a0);
  std::operator+(&local_11dc,(char *)asStack_1194);
  std::string::~string(asStack_1194);
  std::string::~string(asStack_11a0);
  std::string::~string(asStack_11ac);
  std::string::~string(asStack_11b8);
  std::string::~string(asStack_11c4);
  cVar8 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,&local_11dc);
  if (cVar8 == '\0') {
    std::string::string(asStack_1188,"Font/");
    std::operator+(asStack_117c,(char *)asStack_1188);
    std::string::assign(&local_11dc,asStack_117c);
    std::string::~string(asStack_117c);
    std::string::~string(asStack_1188);
    cVar8 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,&local_11dc);
    if (cVar8 == '\0') {
      std::string::~string(&local_11dc);
      return (Ref2FontRenderer *)0x0;
    }
  }
  if (((ulonglong)(byte)local_11dc << 0x20) >> 0x27 == 0) {
    local_11d4 = acStack_11db;
  }
  IStream::IStream(aIStack_11d0,local_11d4);
  dVar9 = 0.0;
  dVar11 = 4503601774854144.0;
  uVar7 = 0;
  iVar6 = 0;
  dVar10 = dVar9;
  do {
    while( true ) {
      cVar8 = readTilSpacing(aIStack_11d0,local_1170);
      if (cVar8 == '\0') goto LAB_0033d400;
      if (local_1170[0] == '#') break;
      iVar2 = _strncmp(local_1170,"0x",2);
      if (iVar2 == 0) {
        if (iVar6 == 0) {
          IStream::~IStream(aIStack_11d0);
          std::string::~string(&local_11dc);
          return (Ref2FontRenderer *)0x0;
        }
        _sscanf(local_1170,"%x",&local_11e0);
        iVar1 = local_11e0;
        iVar2 = local_11e0 * 4;
        readTilSpacing(aIStack_11d0,local_1170);
        iVar3 = _atoi(local_1170);
        readTilSpacing(aIStack_11d0,local_1170);
        iVar4 = _atoi(local_1170);
        readTilSpacing(aIStack_11d0,local_1170);
        uVar5 = _atoi(local_1170);
        uStack_6c = uVar5 ^ 0x80000000;
        uStack_64 = uVar7 ^ 0x80000000;
        afStack_1070[iVar2] =
             (float)(dVar10 * (double)(float)((double)(CONCAT44(local_70,iVar3) ^ 0x80000000) -
                                             dVar11));
        afStack_1070[iVar1 * 4 + 1] =
             (float)(dVar9 * (double)(float)((double)(CONCAT44(local_68,iVar4) ^ 0x80000000) -
                                            dVar11));
        afStack_1070[iVar1 * 4 + 2] =
             (float)(dVar10 * (double)(float)((double)(CONCAT44(local_70,uVar5) ^ 0x80000000) -
                                             dVar11));
        afStack_1070[iVar1 * 4 + 3] =
             (float)(dVar9 * (double)(float)((double)(CONCAT44(local_68,uVar7) ^ 0x80000000) -
                                            dVar11));
        cVar8 = skipLine(aIStack_11d0);
        if (cVar8 == '\0') goto LAB_0033d400;
      }
      else {
        iVar2 = _strcmp(local_1170,"Texture");
        if (iVar2 == 0) {
          readTilSpacing(aIStack_11d0,local_1170);
          readTilSpacing(aIStack_11d0,local_1170);
          iVar6 = Texture::load(local_1170,"",0);
          if (iVar6 == 0) {
            IStream::~IStream(aIStack_11d0);
            std::string::~string(&local_11dc);
            return (Ref2FontRenderer *)0x0;
          }
          uStack_6c = *(uint *)(iVar6 + 0x2c) ^ 0x80000000;
          uStack_64 = *(uint *)(iVar6 + 0x30) ^ 0x80000000;
          dVar10 = (double)(*(float *)(iVar6 + 0x24) /
                           (float)((double)(CONCAT44(local_70,*(uint *)(iVar6 + 0x2c)) ^ 0x80000000)
                                  - dVar11));
          dVar9 = (double)(*(float *)(iVar6 + 0x28) /
                          (float)((double)(CONCAT44(local_68,*(uint *)(iVar6 + 0x30)) ^ 0x80000000)
                                 - dVar11));
        }
        else {
          iVar2 = _strcmp(local_1170,"CharacterHeight");
          if (iVar2 == 0) {
            readTilSpacing(aIStack_11d0,local_1170);
            readTilSpacing(aIStack_11d0,local_1170);
            uVar7 = _atoi(local_1170);
          }
          else {
            iVar2 = _strcmp(local_1170,"Version");
            if (iVar2 == 0) {
              readTilSpacing(aIStack_11d0,local_1170);
              readTilSpacing(aIStack_11d0,local_1170);
              iVar2 = _atoi(local_1170);
              if (iVar2 != 1) {
                IStream::~IStream(aIStack_11d0);
                std::string::~string(&local_11dc);
                return (Ref2FontRenderer *)0x0;
              }
            }
          }
        }
      }
    }
    cVar8 = skipLine(aIStack_11d0);
  } while (cVar8 != '\0');
LAB_0033d400:
  this = operator_new(0x28);
  if (this != (Ref2FontRenderer *)0x0) {
    Ref2FontRenderer(this,param_1);
  }
  uStack_6c = uVar7 ^ 0x80000000;
  *(float *)(this + 0x18) =
       (float)((double)(CONCAT44(local_70,uVar7) ^ 0x80000000) - 4503601774854144.0);
  _memcpy(*(void **)(this + 0x1c),afStack_1070,0x1000);
  *(float *)(this + 0x20) = (float)dVar10;
  *(float *)(this + 0x24) = (float)dVar9;
  *(int *)(this + 0x14) = iVar6;
  IStream::~IStream(aIStack_11d0);
  std::string::~string(&local_11dc);
  return this;
}


