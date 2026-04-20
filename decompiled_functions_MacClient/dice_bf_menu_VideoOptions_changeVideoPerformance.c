/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::changeVideoPerformance
 * Entry: 004a4168
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::changeVideoPerformance() */

undefined1 __thiscall dice::bf::menu::VideoOptions::changeVideoPerformance(VideoOptions *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  File aFStack_278 [4];
  uint local_274;
  uint local_270;
  uint local_26c;
  string *local_268;
  string *local_264;
  string *local_260;
  string *local_25c;
  string *local_258;
  string *local_254;
  string *local_250;
  string *local_24c;
  string *local_248;
  string *local_244;
  string *local_240;
  string *local_23c;
  char *local_238;
  char *local_234;
  char *local_230;
  string *local_22c;
  string *local_228;
  string *local_224;
  string *local_220;
  string *local_21c;
  string *local_218;
  string *local_214;
  string *local_210;
  string *local_20c;
  string *local_208;
  string *local_204;
  string *local_200;
  string *local_1fc;
  string *local_1f8;
  string *local_1f4;
  string *local_1f0;
  string *local_1ec;
  string asStack_1e8 [12];
  string local_1dc;
  char acStack_1db [7];
  char *local_1d4;
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  string asStack_1b8 [12];
  string asStack_1ac [12];
  string asStack_1a0 [12];
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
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
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  std::string::string(asStack_1d0,"/");
  local_268 = asStack_1d0;
  std::operator+((char *)asStack_1c4,(string *)"Settings/Profiles");
  uVar3 = MenuManager::getProfile(menuManager);
  std::operator+(asStack_1b8,asStack_1c4,uVar3);
  std::string::string(asStack_1ac,"/");
  local_264 = asStack_1ac;
  std::operator+(asStack_1a0,asStack_1b8);
  std::operator+(asStack_1e8,(char *)asStack_1a0);
  std::string::~string(asStack_1a0);
  std::string::~string(asStack_1ac);
  std::string::~string(asStack_1b8);
  std::string::~string(asStack_1c4);
  std::string::~string(asStack_1d0);
  uVar1 = *(undefined4 *)(this + 0xc);
  if (*(int *)(this + 0x24) == 0) {
    std::string::string(asStack_194,asStack_1e8);
    local_260 = asStack_194;
    Setup::getValidLoadSettingsDir(asStack_188,setup);
    std::string::string(asStack_17c,"");
    std::string::string(asStack_170,"");
    std::string::string(asStack_164,"");
    std::string::string(asStack_158,"");
    std::string::string(asStack_14c,"");
    std::string::string(asStack_140,"");
    std::string::string(asStack_134,"");
    std::string::string(asStack_128,"");
    local_258 = asStack_134;
    local_25c = asStack_128;
    local_254 = asStack_140;
    local_250 = asStack_14c;
    local_24c = asStack_158;
    local_248 = asStack_164;
    local_244 = asStack_170;
    local_240 = asStack_17c;
    (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_188);
    std::string::~string(asStack_128);
    std::string::~string(asStack_134);
    std::string::~string(asStack_140);
    std::string::~string(asStack_14c);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
    std::string::~string(asStack_17c);
    std::string::~string(asStack_188);
    std::string::~string(asStack_194);
  }
  if (DAT_00a70348 == 0) {
    DAT_00a70348 = *(int *)(this + 0x24);
    ref2::io::File::File(aFStack_278);
    std::string::string(asStack_11c,asStack_1e8);
    local_23c = asStack_11c;
    Setup::getValidSaveSettingsDir(asStack_110,setup);
    cVar4 = ref2::io::File::open(aFStack_278,asStack_110,0,2,0);
    std::string::~string(asStack_110);
    std::string::~string(asStack_11c);
    if (cVar4 == '\0') {
      ref2::io::File::~File(aFStack_278);
      std::string::~string(asStack_1e8);
      return 1;
    }
    local_274 = 800;
    local_270 = 600;
    local_26c = 0x20;
    ref2::formatString((char *)asStack_104,"rem *** Video Performance Custom ***\n\n");
    ref2::io::File::write(aFStack_278,asStack_104);
    std::string::~string(asStack_104);
    meme::BfListBoxData::getActiveCellData((int)&local_1dc);
    if ((longlong)(-(((ulonglong)(byte)local_1dc << 0x20) >> 0x27) << 0x20) < 0) {
      local_234 = local_1d4;
    }
    else {
      local_1d4 = acStack_1db;
      local_238 = local_1d4;
    }
    local_230 = local_1d4;
    _sscanf(local_1d4,"%dx%d %d",&local_274,&local_270,&local_26c);
    ref2::formatString((char *)asStack_f8,"game.setGameDisplayMode %d %d %d\n",(ulonglong)local_274,
                       (ulonglong)local_270,(ulonglong)local_26c);
    ref2::io::File::write(aFStack_278,asStack_f8);
    std::string::~string(asStack_f8);
    ref2::formatString((char *)asStack_ec,"game.setDetailTexture %d\n",
                       (ulonglong)*(uint *)(this + 8));
    ref2::io::File::write(aFStack_278,asStack_ec);
    std::string::~string(asStack_ec);
    ref2::formatString((char *)asStack_e0,"game.setShadows %d\n",(ulonglong)(byte)this[0x12]);
    ref2::io::File::write(aFStack_278,asStack_e0);
    std::string::~string(asStack_e0);
    ref2::formatString((char *)asStack_d4,"game.setEnvironmentMapping %d\n",
                       (ulonglong)(byte)this[0x13]);
    ref2::io::File::write(aFStack_278,asStack_d4);
    std::string::~string(asStack_d4);
    ref2::formatString((char *)asStack_c8,"game.setGraphicsQuality %d\n",
                       (ulonglong)*(uint *)(this + 0x14));
    ref2::io::File::write(aFStack_278,asStack_c8);
    std::string::~string(asStack_c8);
    ref2::formatString((char *)asStack_bc,"game.setLightmaps %d\n",(ulonglong)(byte)this[0x10]);
    ref2::io::File::write(aFStack_278,asStack_bc);
    std::string::~string(asStack_bc);
    ref2::formatString((char *)asStack_b0,"game.setMenuViewdistance %d\n",
                       (ulonglong)*(uint *)(this + 0x18));
    ref2::io::File::write(aFStack_278,asStack_b0);
    std::string::~string(asStack_b0);
    ref2::formatString((char *)asStack_a4,"game.setEffectsQuality %d\n",
                       (ulonglong)*(uint *)(this + 0x20));
    ref2::io::File::write(aFStack_278,asStack_a4);
    std::string::~string(asStack_a4);
    ref2::formatString((char *)asStack_98,"game.setRenderWhenSpawnMenu %d\n",
                       (ulonglong)(byte)this[0x28]);
    ref2::io::File::write(aFStack_278,asStack_98);
    std::string::~string(asStack_98);
    std::string::~string(&local_1dc);
    ref2::io::File::~File(aFStack_278);
  }
  iVar2 = *(int *)(this + 0x24);
  if (iVar2 == 2) {
    std::string::string(asStack_74,"Settings/Default/VideoMedium.con");
    local_208 = asStack_74;
    Setup::getValidLoadSettingsDir(asStack_68,setup);
    std::string::string(asStack_17c,"");
    std::string::string(asStack_170,"");
    std::string::string(asStack_164,"");
    std::string::string(asStack_158,"");
    std::string::string(asStack_14c,"");
    std::string::string(asStack_140,"");
    std::string::string(asStack_134,"");
    std::string::string(asStack_128,"");
    local_200 = asStack_134;
    local_204 = asStack_128;
    local_1fc = asStack_140;
    local_1f8 = asStack_14c;
    local_1f4 = asStack_158;
    local_1f0 = asStack_164;
    local_1ec = asStack_170;
    (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_68,asStack_17c);
    std::string::~string(asStack_128);
    std::string::~string(asStack_134);
    std::string::~string(asStack_140);
    std::string::~string(asStack_14c);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
    std::string::~string(asStack_17c);
    std::string::~string(asStack_68);
    std::string::~string(asStack_74);
  }
  else if (iVar2 < 2) {
    if (0 < iVar2) {
      std::string::string(asStack_8c,"Settings/Default/VideoLow.con");
      local_22c = asStack_8c;
      Setup::getValidLoadSettingsDir(asStack_80,setup);
      std::string::string(asStack_17c,"");
      std::string::string(asStack_170,"");
      std::string::string(asStack_164,"");
      std::string::string(asStack_158,"");
      std::string::string(asStack_14c,"");
      std::string::string(asStack_140,"");
      std::string::string(asStack_134,"");
      std::string::string(asStack_128,"");
      local_224 = asStack_134;
      local_228 = asStack_128;
      local_220 = asStack_140;
      local_21c = asStack_14c;
      local_218 = asStack_158;
      local_214 = asStack_164;
      local_210 = asStack_170;
      local_20c = asStack_17c;
      (**(code **)(*ref2::io::mainConsole + 0x24))(ref2::io::mainConsole,asStack_80);
      std::string::~string(asStack_128);
      std::string::~string(asStack_134);
      std::string::~string(asStack_140);
      std::string::~string(asStack_14c);
      std::string::~string(asStack_158);
      std::string::~string(asStack_164);
      std::string::~string(asStack_170);
      std::string::~string(asStack_17c);
      std::string::~string(asStack_80);
      std::string::~string(asStack_8c);
    }
  }
  else if (iVar2 < 4) {
    std::string::string(asStack_5c,"Settings/Default/VideoHigh.con");
    Setup::getValidLoadSettingsDir(asStack_50,setup,asStack_5c);
    std::string::string(asStack_17c,"");
    std::string::string(asStack_170,"");
    std::string::string(asStack_164,"");
    std::string::string(asStack_158,"");
    std::string::string(asStack_14c,"");
    std::string::string(asStack_140,"");
    std::string::string(asStack_134,"");
    std::string::string(asStack_128,"");
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,asStack_50,asStack_17c,asStack_170,asStack_164,asStack_158,
               asStack_14c,asStack_140);
    std::string::~string(asStack_128);
    std::string::~string(asStack_134);
    std::string::~string(asStack_140);
    std::string::~string(asStack_14c);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
    std::string::~string(asStack_17c);
    std::string::~string(asStack_50);
    std::string::~string(asStack_5c);
  }
  *(undefined4 *)(this + 0xc) = uVar1;
  std::string::~string(asStack_1e8);
  return 1;
}


