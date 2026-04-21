/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::initProfile
 * Entry: 004f5eec
 * Naming: semantic
 */


/* dice::bf::menu::Profile::initProfile() */

undefined1 __thiscall dice::bf::menu::Profile::initProfile(Profile *this)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  undefined1 *local_1dc;
  undefined1 auStack_1c0 [4];
  undefined4 local_1bc;
  int local_1b8;
  __list_deleter<std::string,std::allocator<std::string>> *local_1b4;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_1b0;
  undefined1 *local_1ac;
  undefined4 local_1a8;
  undefined1 *local_1a4;
  undefined1 auStack_1a0 [4];
  undefined1 *local_19c;
  undefined1 *local_198;
  undefined1 auStack_194 [4];
  undefined4 local_190;
  undefined1 *local_18c;
  undefined1 *local_188;
  undefined1 *local_184;
  undefined4 local_180;
  undefined1 *local_17c;
  undefined1 *local_178;
  string *local_174;
  string *local_170;
  string *local_16c;
  string *local_168;
  string *local_164;
  char *local_160;
  char *local_15c;
  char *local_158;
  string *local_154;
  string *local_150;
  undefined4 *local_14c;
  string *local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 *local_13c;
  undefined1 *local_138;
  undefined1 **local_134;
  undefined1 **local_130;
  undefined1 *local_12c;
  undefined1 **local_128;
  undefined4 *local_124;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_120 [4];
  undefined1 auStack_11c [4];
  undefined4 local_118;
  string asStack_114 [12];
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_108 [4];
  undefined1 auStack_104 [4];
  undefined1 *local_100;
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string local_9c;
  char acStack_9b [7];
  char *local_94;
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  char local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x38));
  local_1b4 = a_Stack_120;
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(local_1b4);
  Setup::getRestrcitedUserPrefix();
  local_1b0 = a_Stack_108;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(local_1b0);
  std::operator+(asStack_e4,(char *)asStack_114);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,asStack_e4,0,a_Stack_108);
  std::string::~string(asStack_e4);
  local_178 = auStack_104;
  lVar3 = 0;
  local_1ac = local_100;
  local_1dc = local_100;
  do {
    local_1a4 = auStack_104;
    local_13c = local_1a4;
    if (local_1dc == auStack_104) {
      local_198 = auStack_104;
      local_134 = &local_198;
      *(undefined4 *)(this + 0x3c) = 0xffffffff;
      local_130 = &local_19c;
      *(undefined4 *)(this + 0x40) = 0xffffffff;
      *(undefined4 *)(this + 0x44) = 0xffffffff;
      *(undefined4 *)(this + 0x48) = 0xffffffff;
      local_188 = local_100;
      local_19c = local_100;
      local_184 = local_198;
      local_138 = local_198;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
                (auStack_1a0,a_Stack_108);
      std::string::~string(asStack_114);
      local_18c = auStack_11c;
      local_128 = &local_18c;
      local_124 = &local_190;
      local_180 = local_118;
      local_190 = local_118;
      local_17c = local_18c;
      local_12c = local_18c;
      __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                (auStack_194,a_Stack_120);
      return 1;
    }
    local_174 = (string *)(local_1dc + 8);
    std::string::string(asStack_6c,local_174);
    local_60 = local_1dc[0x14];
    local_5c = *(undefined4 *)(local_1dc + 0x18);
    local_58 = *(undefined4 *)(local_1dc + 0x1c);
    local_54 = *(undefined4 *)(local_1dc + 0x20);
    local_50 = *(undefined4 *)(local_1dc + 0x24);
    local_4c = *(undefined4 *)(local_1dc + 0x28);
    local_48 = *(undefined4 *)(local_1dc + 0x2c);
    local_44 = *(undefined4 *)(local_1dc + 0x30);
    if (local_60 == '\0') {
LAB_004f6290:
      std::string::~string(asStack_6c);
    }
    else {
      std::string::string(asStack_fc,asStack_6c);
      std::string::string(asStack_d8,"Custom");
      local_170 = asStack_d8;
      iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_fc);
      std::string::~string(asStack_d8);
      if (iVar1 == 0) {
        std::string::string(asStack_cc,"Custom");
        local_16c = asStack_cc;
        ref2::Locale::getAnsiLocale(asStack_c0);
        std::string::assign(asStack_fc,asStack_c0);
        std::string::~string(asStack_c0);
        std::string::~string(asStack_cc);
LAB_004f60fc:
        std::string::string(asStack_a8,asStack_6c);
        local_164 = asStack_a8;
        getPlayerName(&local_9c,(longlong)(int)this);
        if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
          local_15c = local_94;
          local_158 = local_94;
        }
        else {
          local_160 = acStack_9b;
          local_158 = local_160;
        }
        std::string::string(asStack_f0,local_158);
        std::string::~string(&local_9c);
        std::string::~string(asStack_a8);
        std::string::string(asStack_90,asStack_f0);
        local_154 = asStack_90;
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x38),0);
        std::string::~string(asStack_90);
        std::string::string(asStack_84,asStack_fc);
        local_150 = asStack_84;
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x38),1);
        std::string::~string(asStack_84);
        local_14c = &local_1bc;
        local_1a8 = local_118;
        local_1bc = local_118;
        __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                  (auStack_1c0,a_Stack_120,local_14c,asStack_fc);
        cVar2 = std::operator==(asStack_6c,(longlong)(int)this + 0xc);
        if (cVar2 != '\0') {
          (**(code **)(**(int **)(this + 0x38) + 0x74))(*(int **)(this + 0x38),lVar3);
          std::string::string(asStack_78,asStack_f0);
          local_148 = asStack_78;
          local_144 = *(undefined4 *)(menuManager + 0xc);
          local_1b8 = menuManager;
          local_140 = local_144;
          GeneralOptions::setPlayerName();
          std::string::~string(asStack_78);
        }
        std::string::~string(asStack_f0);
        std::string::~string(asStack_fc);
        goto LAB_004f6290;
      }
      std::string::string(asStack_b4,"Default");
      local_168 = asStack_b4;
      iVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_fc);
      std::string::~string(asStack_b4);
      if (iVar1 != 0) goto LAB_004f60fc;
      lVar3 = lVar3 + -1;
      std::string::~string(asStack_fc);
      std::string::~string(asStack_6c);
    }
    lVar3 = lVar3 + 1;
    local_1dc = *(undefined1 **)(local_1dc + 4);
  } while( true );
}


