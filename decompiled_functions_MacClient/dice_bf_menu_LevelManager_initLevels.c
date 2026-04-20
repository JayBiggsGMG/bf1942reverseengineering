/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::initLevels
 * Entry: 004c0cb0
 * Naming: semantic
 */


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffe68 : 0x004c0dd4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::LevelManager::initLevels(std::string) */

void __thiscall dice::bf::menu::LevelManager::initLevels(LevelManager *this,undefined4 param_2)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lVar3;
  char cVar5;
  int iVar4;
  LevelManager *pLStack00000018;
  undefined4 uStack0000001c;
  undefined1 uStack_2bd;
  byte bStack_2bc;
  byte bStack_2bb;
  undefined1 *local_2b8;
  wstring *local_2b4;
  undefined1 *local_2b0;
  wstring *local_2ac;
  wstring *local_2a0;
  wstring *local_29c;
  wstring *local_298;
  undefined1 *local_294;
  wstring *local_290;
  wstring *local_28c;
  undefined1 *local_288;
  wstring *local_284;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_280;
  wstring **local_27c;
  wstring **local_278;
  wstring *local_274;
  wstring *local_270;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *local_26c;
  wstring *local_268;
  wstring *local_264;
  wstring *local_260;
  wstring *local_25c;
  undefined1 *local_254;
  undefined1 *local_250;
  undefined1 *local_24c;
  undefined1 auStack_248 [4];
  undefined1 *local_244;
  undefined1 *local_240;
  undefined1 *local_23c;
  undefined1 *local_238;
  int *local_234;
  int local_230;
  string *local_22c;
  string *local_228;
  Debug *local_224;
  undefined1 *local_220;
  string *local_21c;
  undefined1 *local_218;
  wstring *local_214;
  wstring **local_210;
  wstring **local_20c;
  wstring **local_208;
  wstring **local_204;
  wstring *local_200;
  wstring **local_1fc;
  wstring **local_1f8;
  wstring *local_1f4;
  wstring *local_1f0;
  string *local_1ec;
  wstring *local_1e8;
  wstring *local_1e4;
  undefined1 *local_1e0;
  undefined1 *local_1dc;
  undefined1 *local_1d8;
  undefined1 *local_1d4;
  undefined1 *local_1d0;
  undefined1 *local_1cc;
  wstring *local_1c8;
  wstring *local_1c4;
  wstring *local_1c0;
  undefined1 *local_1bc;
  wstring *local_1b8;
  wstring *local_1b4;
  wstring *local_1b0;
  undefined1 *local_1ac;
  undefined1 **local_1a8;
  undefined1 **local_1a4;
  int local_1a0;
  undefined1 auStack_19c [4];
  undefined1 *local_198;
  wstring *local_194;
  int local_190;
  undefined4 local_18c;
  wstring *local_188;
  int local_184;
  undefined4 uStack_180;
  wstring local_17c [4];
  undefined1 auStack_178 [4];
  undefined1 *local_174;
  wstring local_170 [4];
  undefined1 auStack_16c [4];
  undefined1 *local_168;
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  string asStack_140 [12];
  string asStack_134 [12];
  char local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  string asStack_108 [12];
  char local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  local_280 = (__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
              &local_1a0;
  pLStack00000018 = this;
  uStack0000001c = param_2;
  local_26c = local_280;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(local_280);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,uStack0000001c,0,&local_1a0);
  local_234 = &local_1a0;
  local_230 = local_1a0;
  if (local_1a0 == 0) {
    std::string::string(asStack_164,"");
    std::string::string(asStack_158,"");
    local_22c = asStack_158;
    local_228 = asStack_164;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,local_228,0);
    local_224 = aDStack_d8;
    std::operator<<(aoStack_b8,"No directories found!");
    ref2::Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
  }
  local_278 = &local_188;
  local_220 = auStack_19c;
  local_194 = (wstring *)0x0;
  local_27c = &local_194;
  local_190 = 0;
  local_18c = 0;
  uStack_180 = 0;
  local_2b8 = local_198;
  while( true ) {
    local_254 = auStack_19c;
    local_218 = local_254;
    if (local_2b8 == auStack_19c) break;
    local_21c = (string *)(local_2b8 + 8);
    std::string::string(asStack_134,local_21c);
    local_128 = local_2b8[0x14];
    local_124 = *(undefined4 *)(local_2b8 + 0x18);
    local_120 = *(undefined4 *)(local_2b8 + 0x1c);
    local_11c = *(undefined4 *)(local_2b8 + 0x20);
    local_118 = *(undefined4 *)(local_2b8 + 0x24);
    local_114 = *(undefined4 *)(local_2b8 + 0x28);
    local_110 = *(undefined4 *)(local_2b8 + 0x2c);
    local_10c = *(undefined4 *)(local_2b8 + 0x30);
    if (local_128 != '\0') {
      ref2::Locale::getWideLocale(asStack_14c);
      std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::push_back
                (&local_194,asStack_14c,(uint)CONCAT21(CONCAT11(uStack_2bd,bStack_2bc),bStack_2bb));
      std::wstring::~wstring((wstring *)asStack_14c);
    }
    std::string::~string(asStack_134);
    local_2b8 = *(undefined1 **)(local_2b8 + 4);
  }
  local_210 = &local_29c;
  local_1fc = &local_2a0;
  local_2a0 = local_194;
  local_29c = local_194 + local_190 * 0xc;
  local_204 = &local_29c;
  local_208 = &local_29c;
  local_200 = local_194;
  local_274 = local_194;
  local_270 = local_29c;
  local_214 = local_29c;
  local_20c = local_210;
  local_1f8 = local_1fc;
  __ZSt4sortISt15__wrap_iteratorISt6vectorISbIwSt11char_traitsIwESaIwEESaISbIwS3_SaIwEEEEPSbIwS3_SaIwEEEEvT_SK_
            (local_194,local_29c);
  local_1f4 = local_194;
  local_268 = local_194;
  local_298 = local_194;
  local_2b4 = local_194;
  do {
    local_1b0 = local_2b4;
    local_284 = local_194 + local_190 * 0xc;
    local_25c = local_284;
    local_1b8 = local_284;
    local_1b4 = local_284;
    if ((ulonglong)(LZCOUNT((int)local_284 - (int)local_2b4) << 0x20) >> 0x25 != 0) {
      std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::~__vec_deleter
                ((__vec_deleter<std::wstring,std::allocator<std::wstring>> *)&local_188);
      std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::~__vec_deleter
                ((__vec_deleter<std::wstring,std::allocator<std::wstring>> *)&local_194);
      local_240 = auStack_19c;
      local_1a8 = &local_240;
      local_1a4 = &local_244;
      local_23c = local_198;
      local_244 = local_198;
      local_238 = local_240;
      local_1ac = local_240;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
                (auStack_248,&local_1a0);
      return;
    }
    local_1f0 = local_2b4;
    std::wstring::wstring(local_17c,local_2b4);
    local_250 = local_198;
    local_294 = local_198;
    local_2b0 = local_198;
    while( true ) {
      local_288 = auStack_19c;
      local_24c = local_288;
      local_1bc = local_288;
      if (local_2b0 == auStack_19c) break;
      local_1ec = (string *)(local_2b0 + 8);
      std::string::string(asStack_108,local_1ec);
      local_fc = local_2b0[0x14];
      local_f8 = *(undefined4 *)(local_2b0 + 0x18);
      local_f4 = *(undefined4 *)(local_2b0 + 0x1c);
      local_f0 = *(undefined4 *)(local_2b0 + 0x20);
      local_ec = *(undefined4 *)(local_2b0 + 0x24);
      local_e8 = *(undefined4 *)(local_2b0 + 0x28);
      local_e4 = *(undefined4 *)(local_2b0 + 0x2c);
      local_e0 = *(undefined4 *)(local_2b0 + 0x30);
      if (local_fc != '\0') {
        ref2::Locale::getWideLocale(asStack_140);
        cVar5 = std::operator==(asStack_140,local_17c);
        std::wstring::~wstring((wstring *)asStack_140);
        if (cVar5 != '\0') {
          bVar2 = false;
          local_1e8 = local_188;
          local_264 = local_188;
          local_290 = local_188;
          local_2ac = local_188;
          while( true ) {
            local_1c0 = local_2ac;
            local_28c = local_188 + local_184 * 0xc;
            uVar1 = (ulonglong)(LZCOUNT((int)local_28c - (int)local_2ac) << 0x20) >> 0x25;
            local_260 = local_28c;
            local_1c8 = local_28c;
            local_1c4 = local_28c;
            if (uVar1 != 0) break;
            local_1e4 = local_2ac;
            std::wstring::wstring(local_170,local_2ac);
            lVar3 = -(((ulonglong)(byte)local_17c[0] << 0x20) >> 0x27);
            bStack_2bc = (byte)((ulonglong)lVar3 >> 0x18) >> 7;
            if (lVar3 << 0x20 < 0) {
              local_1dc = local_174;
              local_1d8 = local_174;
            }
            else {
              local_1e0 = auStack_178;
              local_1d8 = local_1e0;
            }
            lVar3 = -(((ulonglong)(byte)local_170[0] << 0x20) >> 0x27);
            bStack_2bb = (byte)((ulonglong)lVar3 >> 0x18) >> 7;
            if (lVar3 << 0x20 < 0) {
              local_1d0 = local_168;
              local_1cc = local_168;
            }
            else {
              local_1d4 = auStack_16c;
              local_1cc = local_1d4;
            }
            iVar4 = __wcsicmp(local_1cc,local_1d8);
            if (iVar4 == 0) {
              bVar2 = true;
              std::wstring::~wstring(local_170);
              break;
            }
            std::wstring::~wstring(local_170);
            local_2ac = local_2ac + 0xc;
          }
          if (!bVar2) {
            __ZN4dice2bf4menu12LevelManager11addNewLevelERKSsS5_
                      (pLStack00000018,uStack0000001c,asStack_108);
            std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::push_back
                      (&local_188,local_17c,
                       (uint)CONCAT21(CONCAT11(bStack_2bc,bStack_2bb),(char)uVar1));
          }
        }
      }
      std::string::~string(asStack_108);
      local_2b0 = *(undefined1 **)(local_2b0 + 4);
    }
    std::wstring::~wstring(local_17c);
    local_2b4 = local_2b4 + 0xc;
  } while( true );
}


