/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::addFile
 * Entry: 0021083c
 * Naming: semantic
 */


/* dice::ref2::tool::addFile(std::string const&, dice::ref2::io::File&) */

void dice::ref2::tool::addFile(string *param_1,File *param_2)

{
  bool bVar1;
  ulonglong uVar2;
  char cVar6;
  int iVar3;
  size_t sVar4;
  int iVar5;
  File aFStack_c0 [4];
  string asStack_bc [12];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [68];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar2 != 0) {
    io::File::File(aFStack_c0);
    cVar6 = io::File::open(aFStack_c0,param_1,2,0,0);
    if (cVar6 == '\0') {
      io::File::~File(aFStack_c0);
    }
    else {
      iVar3 = std::string::rfind(param_1,'\\',0xffffffff);
      if (iVar3 == -1) {
        std::string::rfind(param_1,'/',0xffffffff);
      }
      std::string::substr((ulong)asStack_bc,(ulong)param_1);
      std::operator+((char *)asStack_98,(string *)"console.workingPath ");
      std::operator+(asStack_8c,(char *)asStack_98);
      io::File::write(param_2,asStack_8c);
      std::string::~string(asStack_8c);
      std::string::~string(asStack_98);
      iVar3 = 0;
      while( true ) {
        while( true ) {
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          cVar6 = io::File::read(aFStack_c0,(string *)&local_b0,'\n');
          if (cVar6 == '\0') break;
          iVar3 = 0;
          std::string::string(asStack_80,"rem");
          sVar4 = _strlen("rem");
          iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_i(asStack_80,&local_b0,sVar4);
          std::string::~string(asStack_80);
          if (iVar5 == 0) {
            std::string::~string((string *)&local_b0);
          }
          else {
            iVar5 = std::string::compare((string *)&local_b0,"\r\n");
            if (((iVar5 == 0) ||
                (iVar5 = std::string::compare((string *)&local_b0,"\r"), iVar5 == 0)) ||
               (iVar5 = std::string::compare((string *)&local_b0,"\n"), iVar5 == 0)) {
              std::string::~string((string *)&local_b0);
            }
            else {
              std::string::string(asStack_74,"include");
              sVar4 = _strlen("include");
              iVar5 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_i(asStack_74,&local_b0,sVar4);
              std::string::~string(asStack_74);
              if (iVar5 == 0) {
                _strlen("include");
                _strlen("include");
                std::string::substr((ulong)asStack_68,(ulong)&local_b0);
                std::operator+(asStack_a4,asStack_bc,asStack_68);
                std::string::~string(asStack_68);
                addFile(asStack_a4,param_2);
                std::operator+((char *)asStack_5c,(string *)"console.workingPath ");
                std::operator+(asStack_50,(char *)asStack_5c);
                io::File::write(param_2,asStack_50);
                std::string::~string(asStack_50);
                std::string::~string(asStack_5c);
                std::string::~string(asStack_a4);
              }
              else {
                std::operator+(asStack_44,(char *)&local_b0);
                io::File::write(param_2,asStack_44);
                std::string::~string(asStack_44);
              }
              std::string::~string((string *)&local_b0);
            }
          }
        }
        bVar1 = 3 < iVar3;
        iVar3 = iVar3 + 1;
        if (bVar1) break;
        std::string::~string((string *)&local_b0);
      }
      std::string::~string((string *)&local_b0);
      std::string::~string(asStack_bc);
      io::File::~File(aFStack_c0);
    }
  }
  return;
}


