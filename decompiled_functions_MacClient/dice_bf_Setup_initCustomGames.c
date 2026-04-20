/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initCustomGames
 * Entry: 005e0154
 * Naming: semantic
 */


/* dice::bf::Setup::initCustomGames() */

undefined8 __thiscall dice::bf::Setup::initCustomGames(Setup *this)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  int iVar4;
  undefined8 uVar3;
  string *psVar5;
  char cVar7;
  undefined4 uVar6;
  char *pcVar8;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 local_19c;
  Setup *local_198;
  undefined1 auStack_194 [4];
  Setup *local_190;
  undefined1 auStack_18c [4];
  undefined1 *local_188;
  undefined1 *local_184;
  undefined1 auStack_180 [4];
  undefined1 *local_17c;
  undefined1 *local_178;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_174 [4];
  undefined1 auStack_170 [4];
  undefined1 *local_16c;
  string local_168;
  char local_167 [7];
  char *local_160;
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  uint local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  std::string::string(asStack_a0,(string *)(this + 0x504));
  std::string::string(asStack_94,(string *)(this + 0x510));
  std::string::string(asStack_88,(string *)(this + 0x51c));
  std::string::string(asStack_7c,(string *)(this + 0x528));
  std::string::string(asStack_70,(string *)(this + 0x534));
  std::string::string(asStack_64,(string *)(this + 0x540));
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_1b0 = (uint)local_1b0._1_3_;
  __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
            (&local_58,(ulonglong)*(uint *)(this + 0x54c),
             (ulonglong)*(uint *)(this + 0x54c) + (ulonglong)*(uint *)(this + 0x550) * 0xc,local_1b0
            );
  local_4c = *(undefined4 *)(this + 0x558);
  this[0x568] = (Setup)0x1;
  (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,1);
  local_198 = this + 0x4fc;
  local_19c = *(undefined4 *)(this + 0x500);
  std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::erase
            (auStack_1a0,this + 0x4f8,&local_19c,&local_198);
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(a_Stack_174);
  std::string::string(asStack_150,"Mods");
  iVar4 = (**(code **)(*ref2::io::fileManager + 0x28))
                    (ref2::io::fileManager,asStack_150,0,a_Stack_174);
  std::string::~string(asStack_150);
  if (iVar4 == 0) {
    std::string::assign((string *)(this + 0x504),asStack_a0);
    std::string::assign((string *)(this + 0x510),asStack_94);
    std::string::assign((string *)(this + 0x51c),asStack_88);
    std::string::assign((string *)(this + 0x528),asStack_7c);
    std::string::assign((string *)(this + 0x534),asStack_70);
    std::string::assign((string *)(this + 0x540),asStack_64);
    if (this + 0x54c != (Setup *)&local_58) {
      local_1a8 = local_1a8 & 0xffffff;
      __ZNSt13__vec_deleterISsSaISsEE6assignIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
                (this + 0x54c,(ulonglong)local_58,(ulonglong)local_58 + (ulonglong)local_54 * 0xc,
                 local_1a8);
    }
    local_184 = auStack_170;
    *(undefined4 *)(this + 0x558) = local_4c;
    local_188 = local_16c;
    std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
              (auStack_18c,a_Stack_174,&local_188,&local_184);
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_58);
    std::string::~string(asStack_64);
    std::string::~string(asStack_70);
    std::string::~string(asStack_7c);
    std::string::~string(asStack_88);
    std::string::~string(asStack_94);
    std::string::~string(asStack_a0);
    uVar3 = 0;
  }
  else {
    for (puVar1 = local_16c; puVar1 != auStack_170; puVar1 = *(undefined1 **)(puVar1 + 4)) {
      local_1ac = local_1ac & 0xffffff;
      std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
                (this + 0x54c,*(undefined4 *)(this + 0x550),local_1ac);
      psVar5 = (string *)std::string::assign((string *)(this + 0x540),"");
      psVar5 = (string *)std::string::assign((string *)(this + 0x534),psVar5);
      psVar5 = (string *)std::string::assign((string *)(this + 0x528),psVar5);
      psVar5 = (string *)std::string::assign((string *)(this + 0x51c),psVar5);
      psVar5 = (string *)std::string::assign((string *)(this + 0x510),psVar5);
      std::string::assign((string *)(this + 0x504),psVar5);
      std::string::string(asStack_cc,(string *)(puVar1 + 8));
      local_c0 = puVar1[0x14];
      local_bc = *(undefined4 *)(puVar1 + 0x18);
      local_b8 = *(undefined4 *)(puVar1 + 0x1c);
      local_b4 = *(undefined4 *)(puVar1 + 0x20);
      local_b0 = *(undefined4 *)(puVar1 + 0x24);
      local_ac = *(undefined4 *)(puVar1 + 0x28);
      local_a8 = *(undefined4 *)(puVar1 + 0x2c);
      local_a4 = *(undefined4 *)(puVar1 + 0x30);
      std::string::string(&local_168,asStack_cc);
      pcVar8 = local_160;
      if (((ulonglong)(byte)local_168 << 0x20) >> 0x27 == 0) {
        pcVar8 = local_167;
      }
      ref2::formatString((char *)asStack_15c,"Mods/%s/init.con",pcVar8);
      uVar2 = (ulonglong)(LZCOUNT((uint)((byte)local_168 >> 7)) << 0x20) >> 0x25;
      pcVar8 = local_160;
      if (uVar2 != 0) {
        pcVar8 = local_167;
      }
      if (*pcVar8 == 'X') {
LAB_005e04e0:
        pcVar8 = local_160;
        if (uVar2 != 0) {
          pcVar8 = local_167;
        }
        if (pcVar8[1] != 'P') {
          pcVar8 = local_160;
          if (uVar2 != 0) {
            pcVar8 = local_167;
          }
          if (pcVar8[1] != 'p') goto LAB_005e061c;
        }
        pcVar8 = local_160;
        if (uVar2 != 0) {
          pcVar8 = local_167;
        }
        if (pcVar8[2] != 'A') {
          pcVar8 = local_160;
          if (uVar2 != 0) {
            pcVar8 = local_167;
          }
          if (pcVar8[2] != 'a') goto LAB_005e061c;
        }
        pcVar8 = local_160;
        if (uVar2 != 0) {
          pcVar8 = local_167;
        }
        if (pcVar8[3] != 'C') {
          pcVar8 = local_160;
          if (uVar2 != 0) {
            pcVar8 = local_167;
          }
          if (pcVar8[3] != 'c') goto LAB_005e061c;
        }
        pcVar8 = local_160;
        if (uVar2 != 0) {
          pcVar8 = local_167;
        }
        if (pcVar8[4] != 'K') {
          pcVar8 = local_160;
          if (uVar2 != 0) {
            pcVar8 = local_167;
          }
          if (pcVar8[4] != 'k') goto LAB_005e061c;
        }
        pcVar8 = local_160;
        if (uVar2 != 0) {
          pcVar8 = local_167;
        }
        if (pcVar8[5] != '2') goto LAB_005e061c;
        std::string::~string(asStack_15c);
        std::string::~string(&local_168);
        std::string::~string(asStack_cc);
      }
      else {
        pcVar8 = local_160;
        if (uVar2 != 0) {
          pcVar8 = local_167;
        }
        if (*pcVar8 == 'x') goto LAB_005e04e0;
LAB_005e061c:
        cVar7 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_15c);
        if (cVar7 != '\0') {
          (**(code **)(*ref2::io::mainConsole + 0x98))();
          std::string::string(asStack_144,"");
          std::string::string(asStack_138,"");
          std::string::string(asStack_12c,"");
          std::string::string(asStack_120,"");
          std::string::string(asStack_114,"");
          std::string::string(asStack_108,"");
          std::string::string(asStack_fc,"");
          std::string::string(asStack_f0,"");
          (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,asStack_15c,asStack_144,asStack_138,asStack_12c,
                     asStack_120,asStack_114,asStack_108);
          std::string::~string(asStack_f0);
          std::string::~string(asStack_fc);
          std::string::~string(asStack_108);
          std::string::~string(asStack_114);
          std::string::~string(asStack_120);
          std::string::~string(asStack_12c);
          std::string::~string(asStack_138);
          std::string::~string(asStack_144);
          uVar6 = (**(code **)(*ref2::io::mainConsole + 0x94))();
          *(undefined4 *)(this + 0x558) = uVar6;
          std::string::assign((string *)(this + 0x504),&local_168);
          std::string::string(asStack_e4,&local_168);
          getServerInfoIcon(asStack_d8,this,asStack_e4);
          std::string::assign((string *)(this + 0x51c),asStack_d8);
          std::string::~string(asStack_d8);
          std::string::~string(asStack_e4);
          iVar4 = std::string::compare((string *)(this + 0x51c),"Menu/serverInfo/unknown_game.tga");
          if (iVar4 == 0) {
            std::string::assign((string *)(this + 0x51c),"");
          }
          local_190 = this + 0x4fc;
          std::__list_deleter<dice::bf::CustomGame,std::allocator<dice::bf::CustomGame>>::insert
                    (auStack_194,this + 0x4f8,&local_190,this + 0x504);
        }
        std::string::~string(asStack_15c);
        std::string::~string(&local_168);
        std::string::~string(asStack_cc);
      }
    }
    std::string::assign((string *)(this + 0x504),asStack_a0);
    std::string::assign((string *)(this + 0x510),asStack_94);
    std::string::assign((string *)(this + 0x51c),asStack_88);
    std::string::assign((string *)(this + 0x528),asStack_7c);
    std::string::assign((string *)(this + 0x534),asStack_70);
    std::string::assign((string *)(this + 0x540),asStack_64);
    if (this + 0x54c != (Setup *)&local_58) {
      local_1a4 = local_1a4 & 0xffffff;
      __ZNSt13__vec_deleterISsSaISsEE6assignIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
                (this + 0x54c,(ulonglong)local_58,(ulonglong)local_58 + (ulonglong)local_54 * 0xc,
                 local_1a4);
    }
    *(undefined4 *)(this + 0x558) = local_4c;
    this[0x568] = (Setup)0x0;
    (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,0);
    local_17c = local_16c;
    local_178 = auStack_170;
    std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
              (auStack_180,a_Stack_174,&local_17c,&local_178);
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_58);
    std::string::~string(asStack_64);
    std::string::~string(asStack_70);
    std::string::~string(asStack_7c);
    std::string::~string(asStack_88);
    std::string::~string(asStack_94);
    std::string::~string(asStack_a0);
    uVar3 = 1;
  }
  return uVar3;
}


