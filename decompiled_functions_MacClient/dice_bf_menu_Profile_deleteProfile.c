/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::deleteProfile
 * Entry: 004f7978
 * Naming: semantic
 */


/* dice::bf::menu::Profile::deleteProfile() */

undefined1 __thiscall dice::bf::menu::Profile::deleteProfile(Profile *this)

{
  Profile PVar1;
  undefined4 uVar2;
  int iVar4;
  uint uVar5;
  longlong lVar3;
  char cVar6;
  undefined1 *local_238;
  undefined1 *local_234;
  undefined1 auStack_200 [4];
  undefined1 *local_1fc;
  undefined1 *local_1f8;
  undefined1 *local_1f4;
  undefined1 auStack_1f0 [4];
  undefined1 *local_1ec;
  undefined1 *local_1e8;
  undefined1 *local_1e4;
  undefined1 *local_1e0;
  undefined1 *local_1dc;
  undefined1 *local_1d8;
  string *local_1d4;
  string *local_1d0;
  string *local_1cc;
  undefined1 *local_1c8;
  string *local_1c4;
  string *local_1c0;
  undefined1 *local_1bc;
  string *local_1b8;
  string *local_1b4;
  undefined1 *local_1b0;
  undefined1 *local_1ac;
  undefined1 *local_1a8;
  undefined1 *local_1a4;
  undefined1 *local_1a0;
  undefined1 *local_19c;
  undefined1 **local_198;
  undefined1 **local_194;
  undefined1 *local_190;
  undefined1 *local_18c;
  undefined1 *local_188;
  undefined1 *local_184;
  undefined1 *local_180;
  undefined1 **local_17c;
  undefined1 **local_178;
  string *local_174;
  string asStack_170 [12];
  string asStack_164 [12];
  string local_158;
  undefined1 auStack_157 [7];
  undefined1 *local_150;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_14c [4];
  undefined1 auStack_148 [4];
  undefined1 *local_144;
  string local_140;
  undefined1 auStack_13f [7];
  undefined1 *local_138;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_134 [4];
  undefined1 auStack_130 [4];
  undefined1 *local_12c;
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  char local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  string asStack_6c [12];
  char local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  if (bfMenu[0x55a] != (BfMenu)0x0) {
    return 1;
  }
  Setup::getRestrcitedUserPrefix();
  meme::BfListBoxData::getActiveCellData((int)asStack_164);
  std::string::string(asStack_11c,"Settings/Profiles");
  local_1d4 = asStack_11c;
  std::operator+(asStack_110,asStack_170);
  std::string::string(asStack_104,"/");
  local_1d0 = asStack_104;
  std::operator+(asStack_f8,asStack_110);
  std::operator+(&local_158,asStack_f8,asStack_164);
  std::string::~string(asStack_f8);
  std::string::~string(asStack_104);
  std::string::~string(asStack_110);
  std::string::~string(asStack_11c);
  iVar4 = std::string::compare(asStack_164,"Custom");
  if (iVar4 != 0) {
    std::string::string(asStack_ec,"Custom");
    local_1cc = asStack_ec;
    ref2::Locale::getAnsiLocale(asStack_e0);
    uVar5 = std::operator==(asStack_164,asStack_e0);
    std::string::~string(asStack_e0);
    std::string::~string(asStack_ec);
    if ((char)((ulonglong)(LZCOUNT(uVar5 & 0xff) << 0x20) >> 0x25) != '\0') {
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
      __list_deleter(a_Stack_14c);
      (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,&local_158,0,a_Stack_14c);
      local_1c8 = auStack_148;
      for (local_238 = local_144; local_1f4 = auStack_148, local_190 = local_1f4,
          local_238 != auStack_148; local_238 = *(undefined1 **)(local_238 + 4)) {
        local_1c4 = (string *)(local_238 + 8);
        std::string::string(asStack_98,local_1c4);
        local_8c = local_238[0x14];
        local_88 = *(undefined4 *)(local_238 + 0x18);
        local_84 = *(undefined4 *)(local_238 + 0x1c);
        local_80 = *(undefined4 *)(local_238 + 0x20);
        local_7c = *(undefined4 *)(local_238 + 0x24);
        local_78 = *(undefined4 *)(local_238 + 0x28);
        local_74 = *(undefined4 *)(local_238 + 0x2c);
        local_70 = *(undefined4 *)(local_238 + 0x30);
        std::string::string(asStack_d4,"/");
        local_1c0 = asStack_d4;
        std::operator+(asStack_c8,&local_158);
        std::operator+(&local_140,asStack_c8,asStack_98);
        std::string::~string(asStack_c8);
        std::string::~string(asStack_d4);
        if (local_8c == '\0') {
          (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,&local_140);
        }
        else {
          std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
          __list_deleter(a_Stack_134);
          (**(code **)(*ref2::io::fileManager + 0x28))
                    (ref2::io::fileManager,&local_140,0,a_Stack_134);
          local_1bc = auStack_130;
          for (local_234 = local_12c; local_1b0 = auStack_130, local_234 != auStack_130;
              local_234 = *(undefined1 **)(local_234 + 4)) {
            local_1b8 = (string *)(local_234 + 8);
            std::string::string(asStack_6c,local_1b8);
            local_60 = local_234[0x14];
            local_5c = *(undefined4 *)(local_234 + 0x18);
            local_58 = *(undefined4 *)(local_234 + 0x1c);
            local_54 = *(undefined4 *)(local_234 + 0x20);
            local_50 = *(undefined4 *)(local_234 + 0x24);
            local_4c = *(undefined4 *)(local_234 + 0x28);
            local_48 = *(undefined4 *)(local_234 + 0x2c);
            local_44 = *(undefined4 *)(local_234 + 0x30);
            std::string::string(asStack_bc,"/");
            local_1b4 = asStack_bc;
            std::operator+(asStack_b0,&local_140);
            std::operator+(asStack_128,asStack_b0,asStack_6c);
            std::string::~string(asStack_b0);
            std::string::~string(asStack_bc);
            if (local_60 == '\0') {
              (**(code **)(*ref2::io::fileManager + 0x14))(ref2::io::fileManager,asStack_128);
            }
            std::string::~string(asStack_128);
            std::string::~string(asStack_6c);
          }
          if ((longlong)(-(((ulonglong)(byte)local_140 << 0x20) >> 0x27) << 0x20) < 0) {
            local_1a4 = local_138;
            local_1a8 = local_138;
          }
          else {
            local_1ac = auStack_13f;
            local_1a8 = local_1ac;
          }
          local_1a0 = local_1a8;
          _RemoveDirectoryA();
          local_1f8 = auStack_130;
          local_198 = &local_1f8;
          local_194 = &local_1fc;
          local_1e4 = local_12c;
          local_1fc = local_12c;
          local_1e0 = local_1f8;
          local_19c = local_1f8;
          std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
          erase(auStack_200,a_Stack_134);
        }
        std::string::~string(&local_140);
        std::string::~string(asStack_98);
      }
      if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
        local_188 = local_150;
      }
      else {
        local_150 = auStack_157;
        local_18c = local_150;
      }
      local_184 = local_150;
      _RemoveDirectoryA(local_150);
      lVar3 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x38));
      meme::BfListBoxData::removeRow(*(BfListBoxData **)(this + 0x38),(int)lVar3);
      if ((int)lVar3 < 1) {
        (**(code **)(**(int **)(this + 0x38) + 0x74))(*(int **)(this + 0x38),lVar3);
      }
      else {
        (**(code **)(**(int **)(this + 0x38) + 0x74))(*(int **)(this + 0x38),lVar3 + -1);
      }
      cVar6 = std::operator==(asStack_164,(longlong)(int)this + 0x1c);
      if (cVar6 != '\0') {
        PVar1 = this[0x30];
        uVar2 = *(undefined4 *)(this + 0x34);
        selectProfile(this);
        useProfile(this);
        this[0x30] = PVar1;
        *(undefined4 *)(this + 0x34) = uVar2;
      }
      local_1e8 = auStack_148;
      local_17c = &local_1e8;
      local_178 = &local_1ec;
      local_1dc = local_144;
      local_1ec = local_144;
      local_1d8 = local_1e8;
      local_180 = local_1e8;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
                (auStack_1f0,a_Stack_14c);
      goto LAB_004f7f24;
    }
  }
  std::string::string(asStack_a4,"ERROR_DELETE_CUSTOM_PROFILE");
  local_174 = asStack_a4;
  BfMenu::showErrorDialog(bfMenu);
  std::string::~string(asStack_a4);
  BfMenu::playMenuInvalid(bfMenu);
LAB_004f7f24:
  BfMenu::playMenuCancel(bfMenu);
  std::string::~string(&local_158);
  std::string::~string(asStack_164);
  std::string::~string(asStack_170);
  return 1;
}


