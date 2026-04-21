/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::DifFontRenderer::load
 * Entry: 0033c2ac
 * Naming: semantic
 */


/* dice::ref2::menu::DifFontRenderer::load(char const*) */

DifFontRenderer * dice::ref2::menu::DifFontRenderer::load(char *param_1)

{
  DifFont *this;
  char cVar2;
  int iVar1;
  DifFontRenderer *this_00;
  string asStack_f0 [12];
  undefined4 local_e4;
  undefined4 local_e0;
  int local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  
  std::string::string(asStack_f0,param_1);
  this = operator_new(0x58);
  if (this != (DifFont *)0x0) {
    font::DifFont::DifFont(this,asStack_f0);
  }
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  bf::Setup::getLanguageStr();
  std::operator+((char *)asStack_c0,(string *)"Font/");
  std::string::string(asStack_b4,"/");
  std::operator+(asStack_a8,asStack_c0,asStack_b4);
  std::string::string(asStack_9c,asStack_a8);
  std::operator+(asStack_d8,(char *)asStack_9c);
  std::string::~string(asStack_9c);
  std::string::~string(asStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  std::string::~string(asStack_cc);
  cVar2 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_d8);
  if (cVar2 == '\0') {
    std::string::string(asStack_54,"Font/");
    std::operator+(asStack_48,(char *)asStack_54);
    std::string::assign(asStack_d8,asStack_48);
    std::string::~string(asStack_48);
    std::string::~string(asStack_54);
    cVar2 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_d8);
    if (cVar2 != '\0') {
      std::string::string(asStack_3c,"font/");
      std::string::assign((string *)&local_e4,asStack_3c);
      std::string::~string(asStack_3c);
    }
  }
  else {
    std::string::string(asStack_90,"font/");
    bf::Setup::getLanguageStr();
    std::operator+(asStack_78,asStack_90,asStack_84);
    std::string::string(asStack_6c,"/");
    std::operator+(asStack_60,asStack_78,asStack_6c);
    std::string::assign((string *)&local_e4,asStack_60);
    std::string::~string(asStack_60);
    std::string::~string(asStack_6c);
    std::string::~string(asStack_78);
    std::string::~string(asStack_84);
    std::string::~string(asStack_90);
  }
  iVar1 = std::string::compare((string *)&local_e4,"");
  if (iVar1 == 0) {
    if (this != (DifFont *)0x0) {
      font::DifFont::~DifFont(this);
      operator_delete(this);
    }
    std::string::~string(asStack_d8);
    std::string::~string((string *)&local_e4);
    std::string::~string(asStack_f0);
    this_00 = (DifFontRenderer *)0x0;
  }
  else {
    std::operator+(&local_30,(char *)(this + 0x48));
    iVar1 = local_dc;
    if (((ulonglong)(byte)local_e4._0_1_ << 0x20) >> 0x27 == 0) {
      iVar1 = (int)&local_e4 + 1;
    }
    if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
      local_28 = auStack_2f;
    }
    iVar1 = Texture::load(local_28,iVar1,0);
    std::string::~string(&local_30);
    if (iVar1 == 0) {
      if (this != (DifFont *)0x0) {
        font::DifFont::~DifFont(this);
        operator_delete(this);
      }
      std::string::~string(asStack_d8);
      std::string::~string((string *)&local_e4);
      std::string::~string(asStack_f0);
      this_00 = (DifFontRenderer *)0x0;
    }
    else {
      *(undefined1 *)(iVar1 + 0x3e) = 1;
      this_00 = operator_new(0x1c);
      if (this_00 != (DifFontRenderer *)0x0) {
        DifFontRenderer(this_00,param_1);
      }
      *(int *)(this_00 + 0x14) = iVar1;
      *(DifFont **)(this_00 + 0x18) = this;
      std::string::~string(asStack_d8);
      std::string::~string((string *)&local_e4);
      std::string::~string(asStack_f0);
    }
  }
  return this_00;
}


