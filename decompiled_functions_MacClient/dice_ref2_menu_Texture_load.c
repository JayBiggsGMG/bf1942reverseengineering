/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Texture::load
 * Entry: 00341c18
 * Naming: semantic
 */


/* dice::ref2::menu::Texture::load(char const*, char const*, __bool8) */

Texture * dice::ref2::menu::Texture::load(char *param_1,char *param_2,char param_3)

{
  bool bVar1;
  bool bVar2;
  Texture *this;
  char cVar3;
  string local_50;
  char acStack_4f [7];
  char *local_48;
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    this = (Texture *)0x0;
  }
  else {
    std::string::string(&local_50,param_2);
    std::string::append(&local_50,param_1);
    if (param_3 == '\0') {
      bVar2 = false;
      bVar1 = false;
      this = operator_new(0x44);
      if (this != (Texture *)0x0) {
        if (((ulonglong)(byte)local_50 << 0x20) >> 0x27 == 0) {
          local_48 = acStack_4f;
        }
        std::string::string(asStack_2c,local_48);
        bVar2 = true;
        std::string::string(asStack_20,param_1);
        bVar1 = true;
        __ZN4dice4ref24menu7TextureC1ERKSsS5_(this,asStack_20,asStack_2c);
      }
      if (bVar1) {
        std::string::~string(asStack_20);
      }
      if (bVar2) {
        std::string::~string(asStack_2c);
      }
      cVar3 = load(this);
      if (cVar3 == '\0') {
        if (this != (Texture *)0x0) {
          ~Texture(this);
          operator_delete(this);
        }
        std::string::~string(&local_50);
        this = (Texture *)0x0;
      }
      else {
        std::string::~string(&local_50);
      }
    }
    else {
      bVar2 = false;
      bVar1 = false;
      this = operator_new(0x44);
      if (this != (Texture *)0x0) {
        if (((ulonglong)(byte)local_50 << 0x20) >> 0x27 == 0) {
          local_48 = acStack_4f;
        }
        std::string::string(asStack_44,local_48);
        bVar2 = true;
        std::string::string(asStack_38,param_1);
        bVar1 = true;
        __ZN4dice4ref24menu7TextureC1ERKSsS5_(this,asStack_38,asStack_44);
      }
      if (bVar1) {
        std::string::~string(asStack_38);
      }
      if (bVar2) {
        std::string::~string(asStack_44);
      }
      std::string::~string(&local_50);
    }
  }
  return this;
}


