/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::FontRenderer::load
 * Entry: 0033ca7c
 * Naming: semantic
 */


/* dice::ref2::menu::FontRenderer::load(char const*) */

undefined8 dice::ref2::menu::FontRenderer::load(char *param_1)

{
  char cVar2;
  undefined8 uVar1;
  string asStack_a0 [12];
  ref2 arStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  bf::Setup::getLanguageStr();
  std::operator+((char *)asStack_7c,(string *)"Font/");
  std::string::string(asStack_70,"/");
  std::operator+(asStack_64,asStack_7c,asStack_70);
  std::string::string(asStack_58,asStack_64);
  std::operator+(asStack_a0,(char *)asStack_58);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  cVar2 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_a0);
  if (cVar2 == '\0') {
    std::string::string(asStack_4c,"Font/");
    std::operator+(asStack_40,(char *)asStack_4c);
    std::string::assign(asStack_a0,asStack_40);
    std::string::~string(asStack_40);
    std::string::~string(asStack_4c);
    cVar2 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_a0);
    if (cVar2 == '\0') {
      std::string::~string(asStack_a0);
      return 0;
    }
  }
  extractFileExt(arStack_94,asStack_a0);
  std::string::string(asStack_34,"font");
  cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_((string *)arStack_94,asStack_34);
  std::string::~string(asStack_34);
  if (cVar2 == '\0') {
    std::string::string(asStack_28,"dif");
    cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_((string *)arStack_94,asStack_28);
    std::string::~string(asStack_28);
    if (cVar2 == '\0') {
      std::string::~string((string *)arStack_94);
      std::string::~string(asStack_a0);
      uVar1 = 0;
    }
    else {
      uVar1 = DifFontRenderer::load(param_1);
      std::string::~string((string *)arStack_94);
      std::string::~string(asStack_a0);
    }
  }
  else {
    uVar1 = Ref2FontRenderer::load(param_1);
    std::string::~string((string *)arStack_94);
    std::string::~string(asStack_a0);
  }
  return uVar1;
}


