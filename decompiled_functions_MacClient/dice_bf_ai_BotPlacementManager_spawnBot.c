/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotPlacementManager::spawnBot
 * Entry: 00713f2c
 * Naming: semantic
 */


/* dice::bf::ai::BotPlacementManager::spawnBot(int) */

undefined8 __thiscall
dice::bf::ai::BotPlacementManager::spawnBot(BotPlacementManager *this,int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  ostream *poVar9;
  ostream *poVar10;
  uint uVar11;
  int *piVar12;
  undefined *puVar13;
  undefined ***pppuVar14;
  undefined1 auStack_380 [4];
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  string asStack_36c [12];
  string asStack_360 [12];
  string asStack_354 [12];
  string asStack_348 [12];
  string asStack_33c [12];
  string asStack_330 [12];
  string asStack_324 [12];
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined **local_2d8 [10];
  locale alStack_2b0 [8];
  undefined1 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined **local_294 [15];
  undefined **local_258 [2];
  undefined **local_250 [8];
  locale alStack_230 [8];
  undefined1 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined **local_214 [15];
  undefined **local_1d8 [2];
  undefined **local_1d0;
  undefined **local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  locale alStack_1b0 [8];
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined **local_194 [15];
  undefined **local_158 [2];
  undefined **local_150;
  undefined **local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  locale alStack_130 [8];
  undefined1 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined **local_114 [15];
  undefined **local_d8 [2];
  undefined **local_d0 [8];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  lVar7 = (longlong)(int)this;
  local_294[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_2d8,(streambuf *)&PTR_PTR_0096832c);
  local_2d8[4] = (undefined **)0x0;
  local_2d8[0] = &PTR__stringstream_00968290;
  local_294[0] = &PTR__stringstream_009682b8;
  local_2d8[2] = &PTR__stringstream_009682a4;
  local_2d8[3] = &PTR__streambuf_00966b08;
  local_2d8[5] = (undefined **)0x0;
  local_2d8[6] = (undefined **)0x0;
  local_2d8[7] = (undefined **)0x0;
  local_2d8[8] = (undefined **)0x0;
  local_2d8[9] = (undefined **)0x0;
  std::locale::locale(alStack_2b0);
  local_214[0] = &PTR__ios_00966b48;
  local_2a4 = 0;
  local_2d8[3] = &PTR__stringbuf_00966ac8;
  local_2a8 = 0x18;
  local_2a0 = 0;
  local_29c = 0;
  local_298 = 0;
  std::iostream::iostream((iostream *)local_258,(streambuf *)&PTR_PTR_0096832c);
  local_258[0] = &PTR__stringstream_00968290;
  local_214[0] = &PTR__stringstream_009682b8;
  local_250[0] = &PTR__stringstream_009682a4;
  local_250[1] = &PTR__streambuf_00966b08;
  local_250[2] = (undefined **)0x0;
  local_250[3] = (undefined **)0x0;
  local_250[4] = (undefined **)0x0;
  local_250[5] = (undefined **)0x0;
  local_250[6] = (undefined **)0x0;
  local_250[7] = (undefined **)0x0;
  std::locale::locale(alStack_230);
  local_250[1] = &PTR__stringbuf_00966ac8;
  local_224 = 0;
  local_220 = 0;
  local_228 = 0x18;
  local_21c = 0;
  local_218 = 0;
  local_378 = 0;
  local_374 = 0;
  local_370 = 0;
  local_318 = 0;
  local_314 = 0;
  local_310 = 0;
  local_300 = 0.0;
  local_2fc = 0.0;
  local_2f8 = 0.0;
  local_2f4 = 0;
  local_2f0 = 0;
  local_2ec = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2e0 = 0;
  lVar7 = lVar7 + ((longlong)param_1 + -1) * 0xc;
  if (*(int *)lVar7 == 0) {
    std::string::~string((string *)&local_2e8);
    std::string::~string((string *)&local_2f4);
    std::string::~string((string *)&local_318);
    std::string::~string((string *)&local_378);
    local_258[0] = &PTR__stringstream_00968290;
    local_214[0] = &PTR__stringstream_009682b8;
    local_250[0] = &PTR__stringstream_009682a4;
    local_250[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_220);
    local_250[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_230);
    puVar6 = PTR_PTR_00968340;
    puVar4 = PTR_PTR_00968338;
    puVar2 = PTR_PTR_0096832c;
    *(undefined **)((iostream *)local_258 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar5 = PTR_PTR_0096833c;
    puVar13 = PTR_PTR_00968334;
    puVar3 = PTR_PTR_00968330;
    local_250[0] = (undefined **)puVar4;
    *(undefined **)((int)local_250 + *(int *)(puVar4 + -0xc)) = PTR_PTR_0096833c;
    local_258[0] = (undefined **)puVar3;
    *(undefined **)((iostream *)local_258 + *(int *)(puVar3 + -0xc)) = puVar13;
    local_214[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_214);
    local_2d8[0] = &PTR__stringstream_00968290;
    local_294[0] = &PTR__stringstream_009682b8;
    local_2d8[2] = &PTR__stringstream_009682a4;
    local_2d8[3] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_2a0);
    local_2d8[3] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_2b0);
    *(undefined **)((int)local_2d8 + *(int *)(puVar2 + -0xc)) = puVar6;
    local_2d8[2] = (undefined **)puVar4;
    *(undefined **)((int)local_2d8 + *(int *)(puVar4 + -0xc) + 8) = puVar5;
    local_2d8[0] = (undefined **)puVar3;
    *(undefined **)((int)local_2d8 + *(int *)(puVar3 + -0xc)) = puVar13;
    local_294[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_294);
    uVar8 = 0;
  }
  else {
    iVar1 = ((int *)lVar7)[2];
    (**(code **)(*game + 0xf0))(asStack_36c,game,(longlong)param_1);
    std::string::assign((string *)&local_378,asStack_36c);
    std::string::~string(asStack_36c);
    pppuVar14 = local_2d8 + 2;
    poVar9 = std::operator<<(pppuVar14,iVar1 + 8);
    poVar9 = std::operator<<(poVar9," ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(iVar1 + 0x14));
    std::operator<<(poVar10,'/');
    poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(iVar1 + 0x18));
    std::operator<<(poVar10,'/');
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(iVar1 + 0x1c));
    poVar9 = std::operator<<(poVar9," ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(iVar1 + 0x20));
    std::operator<<(poVar10,'/');
    poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(iVar1 + 0x24));
    std::operator<<(poVar10,'/');
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(iVar1 + 0x28));
    poVar9 = std::operator<<(poVar9," ");
    poVar9 = std::operator<<(poVar9,iVar1 + 0x2c);
    poVar9 = std::operator<<(poVar9," ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,param_1);
    std::operator<<(poVar9," ");
    poVar9 = std::operator<<(pppuVar14,&local_378);
    std::operator<<(poVar9," ");
    std::operator<<(pppuVar14,iVar1 + 0x38);
    local_194[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_1d8,(streambuf *)&PTR_PTR_0096832c);
    local_1d8[0] = &PTR__stringstream_00968290;
    local_194[0] = &PTR__stringstream_009682b8;
    local_1d0 = &PTR__stringstream_009682a4;
    local_1cc = &PTR__streambuf_00966b08;
    local_1c8 = 0;
    local_1c4 = 0;
    local_1c0 = 0;
    local_1bc = 0;
    local_1b8 = 0;
    local_1b4 = 0;
    std::locale::locale(alStack_1b0);
    local_1cc = &PTR__stringbuf_00966ac8;
    local_1a8 = 0x18;
    local_1a4 = 0;
    local_1a0 = 0;
    local_19c = 0;
    local_198 = 0;
    local_114[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_158,(streambuf *)&PTR_PTR_0096832c);
    local_158[0] = &PTR__stringstream_00968290;
    local_114[0] = &PTR__stringstream_009682b8;
    local_150 = &PTR__stringstream_009682a4;
    local_14c = &PTR__streambuf_00966b08;
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0;
    std::locale::locale(alStack_130);
    local_14c = &PTR__stringbuf_00966ac8;
    local_128 = 0x18;
    local_124 = 0;
    local_120 = 0;
    local_11c = 0;
    local_118 = 0;
    local_94[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_d8,(streambuf *)&PTR_PTR_0096832c);
    local_d8[0] = &PTR__stringstream_00968290;
    local_94[0] = &PTR__stringstream_009682b8;
    local_d0[0] = &PTR__stringstream_009682a4;
    local_d0[1] = &PTR__streambuf_00966b08;
    local_d0[2] = (undefined **)0x0;
    local_d0[3] = (undefined **)0x0;
    local_d0[4] = (undefined **)0x0;
    local_d0[5] = (undefined **)0x0;
    local_d0[6] = (undefined **)0x0;
    local_d0[7] = (undefined **)0x0;
    std::locale::locale(alStack_b0);
    local_d0[1] = &PTR__stringbuf_00966ac8;
    local_a8 = 0x18;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    poVar9 = (ostream *)std::ostream::operator<<((ostream *)&local_1d0,*(float *)(iVar1 + 0x14));
    std::operator<<(poVar9,'/');
    poVar9 = (ostream *)std::ostream::operator<<((ostream *)&local_1d0,*(float *)(iVar1 + 0x18));
    std::operator<<(poVar9,'/');
    std::ostream::operator<<((ostream *)&local_1d0,*(float *)(iVar1 + 0x1c));
    poVar9 = (ostream *)std::ostream::operator<<((ostream *)&local_150,*(float *)(iVar1 + 0x20));
    std::operator<<(poVar9,'/');
    poVar9 = (ostream *)std::ostream::operator<<((ostream *)&local_150,*(float *)(iVar1 + 0x24));
    std::operator<<(poVar9,'/');
    std::ostream::operator<<((ostream *)&local_150,*(float *)(iVar1 + 0x28));
    std::ostream::operator<<((ostream *)local_d0,param_1);
    std::string::assign((string *)&local_318,(string *)(iVar1 + 8));
    local_30c = *(undefined4 *)(iVar1 + 0x14);
    local_308 = *(undefined4 *)(iVar1 + 0x18);
    local_304 = *(undefined4 *)(iVar1 + 0x1c);
    local_300 = *(float *)(iVar1 + 0x20);
    local_2fc = *(float *)(iVar1 + 0x24);
    local_2f8 = *(float *)(iVar1 + 0x28);
    std::string::assign((string *)&local_2f4,(string *)(iVar1 + 0x2c));
    std::string::assign((string *)&local_2e8,(string *)(iVar1 + 0x38));
    local_37c = *(undefined4 *)((int)lVar7 + 8);
    std::__list_deleter<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::
    erase(auStack_380,lVar7,&local_37c);
    poVar9 = (ostream *)local_250;
    uVar11 = (**(code **)(*IBotManager::instance + 8))();
    std::ostream::operator<<(poVar9,uVar11);
    std::string::string(asStack_360,"ai/spawnBot");
    std::stringstream::str();
    std::stringstream::str();
    std::stringstream::str();
    std::stringstream::str();
    std::string::string(asStack_324,"");
    uVar8 = (**(code **)(*ref2::io::mainConsole + 0x24))
                      (ref2::io::mainConsole,asStack_360,&local_318,asStack_354,asStack_348,
                       (string *)&local_2f4,asStack_33c,asStack_330);
    std::string::~string(asStack_324);
    std::string::~string(asStack_330);
    std::string::~string(asStack_33c);
    std::string::~string(asStack_348);
    std::string::~string(asStack_354);
    std::string::~string(asStack_360);
    piVar12 = (int *)(**(code **)(*IBotManager::instance + 0x28))();
    if (piVar12 == (int *)0x0) {
      local_d8[0] = &PTR__stringstream_00968290;
      local_94[0] = &PTR__stringstream_009682b8;
      local_d0[0] = &PTR__stringstream_009682a4;
      local_d0[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_a0);
      local_d0[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b0);
      puVar6 = PTR_PTR_00968340;
      puVar4 = PTR_PTR_00968338;
      puVar2 = PTR_PTR_0096832c;
      *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      puVar5 = PTR_PTR_0096833c;
      puVar13 = PTR_PTR_00968334;
      puVar3 = PTR_PTR_00968330;
      local_d0[0] = (undefined **)puVar4;
      *(undefined **)((int)local_d0 + *(int *)(puVar4 + -0xc)) = PTR_PTR_0096833c;
      local_d8[0] = (undefined **)puVar3;
      *(undefined **)((int)local_d8 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_94[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_94);
      local_158[0] = &PTR__stringstream_00968290;
      local_114[0] = &PTR__stringstream_009682b8;
      local_150 = &PTR__stringstream_009682a4;
      local_14c = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_120);
      local_14c = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_130);
      *(undefined **)((int)local_158 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_150 = (undefined **)puVar4;
      *(undefined **)((ostream *)&local_150 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_158[0] = (undefined **)puVar3;
      *(undefined **)((int)local_158 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_114[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_114);
      local_1d8[0] = &PTR__stringstream_00968290;
      local_194[0] = &PTR__stringstream_009682b8;
      local_1d0 = &PTR__stringstream_009682a4;
      local_1cc = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_1a0);
      local_1cc = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_1b0);
      *(undefined **)((int)local_1d8 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_1d0 = (undefined **)puVar4;
      *(undefined **)((ostream *)&local_1d0 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_1d8[0] = (undefined **)puVar3;
      *(undefined **)((int)local_1d8 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_194[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_194);
      std::string::~string((string *)&local_2e8);
      std::string::~string((string *)&local_2f4);
      std::string::~string((string *)&local_318);
      std::string::~string((string *)&local_378);
      local_258[0] = &PTR__stringstream_00968290;
      local_214[0] = &PTR__stringstream_009682b8;
      local_250[0] = &PTR__stringstream_009682a4;
      local_250[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_220);
      local_250[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_230);
      *(undefined **)((int)local_258 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_250[0] = (undefined **)puVar4;
      *(undefined **)(poVar9 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_258[0] = (undefined **)puVar3;
      *(undefined **)((int)local_258 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_214[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_214);
      local_2d8[0] = &PTR__stringstream_00968290;
      local_294[0] = &PTR__stringstream_009682b8;
      local_2d8[2] = &PTR__stringstream_009682a4;
      local_2d8[3] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_2a0);
      local_2d8[3] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_2b0);
      *(undefined **)((int)local_2d8 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_2d8[2] = (undefined **)puVar4;
      *(undefined **)((int)pppuVar14 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_2d8[0] = (undefined **)puVar3;
      *(undefined **)((int)local_2d8 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_294[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_294);
      uVar8 = 0;
    }
    else {
      (**(code **)(*piVar12 + 0xc4))(piVar12,&local_378);
      local_d8[0] = &PTR__stringstream_00968290;
      local_94[0] = &PTR__stringstream_009682b8;
      local_d0[0] = &PTR__stringstream_009682a4;
      local_d0[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_a0);
      local_d0[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b0);
      puVar6 = PTR_PTR_00968340;
      puVar4 = PTR_PTR_00968338;
      puVar2 = PTR_PTR_0096832c;
      *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      puVar5 = PTR_PTR_0096833c;
      puVar13 = PTR_PTR_00968334;
      puVar3 = PTR_PTR_00968330;
      local_d0[0] = (undefined **)puVar4;
      *(undefined **)((int)local_d0 + *(int *)(puVar4 + -0xc)) = PTR_PTR_0096833c;
      local_d8[0] = (undefined **)puVar3;
      *(undefined **)((int)local_d8 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_94[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_94);
      local_158[0] = &PTR__stringstream_00968290;
      local_114[0] = &PTR__stringstream_009682b8;
      local_150 = &PTR__stringstream_009682a4;
      local_14c = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_120);
      local_14c = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_130);
      *(undefined **)((int)local_158 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_150 = (undefined **)puVar4;
      *(undefined **)((ostream *)&local_150 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_158[0] = (undefined **)puVar3;
      *(undefined **)((int)local_158 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_114[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_114);
      local_1d8[0] = &PTR__stringstream_00968290;
      local_194[0] = &PTR__stringstream_009682b8;
      local_1d0 = &PTR__stringstream_009682a4;
      local_1cc = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_1a0);
      local_1cc = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_1b0);
      *(undefined **)((int)local_1d8 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_1d0 = (undefined **)puVar4;
      *(undefined **)((ostream *)&local_1d0 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_1d8[0] = (undefined **)puVar3;
      *(undefined **)((int)local_1d8 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_194[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_194);
      std::string::~string((string *)&local_2e8);
      std::string::~string((string *)&local_2f4);
      std::string::~string((string *)&local_318);
      std::string::~string((string *)&local_378);
      local_258[0] = &PTR__stringstream_00968290;
      local_214[0] = &PTR__stringstream_009682b8;
      local_250[0] = &PTR__stringstream_009682a4;
      local_250[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_220);
      local_250[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_230);
      *(undefined **)((int)local_258 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_250[0] = (undefined **)puVar4;
      *(undefined **)(poVar9 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_258[0] = (undefined **)puVar3;
      *(undefined **)((int)local_258 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_214[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_214);
      local_2d8[0] = &PTR__stringstream_00968290;
      local_294[0] = &PTR__stringstream_009682b8;
      local_2d8[2] = &PTR__stringstream_009682a4;
      local_2d8[3] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_2a0);
      local_2d8[3] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_2b0);
      *(undefined **)((int)local_2d8 + *(int *)(puVar2 + -0xc)) = puVar6;
      local_2d8[2] = (undefined **)puVar4;
      *(undefined **)((int)pppuVar14 + *(int *)(puVar4 + -0xc)) = puVar5;
      local_2d8[0] = (undefined **)puVar3;
      *(undefined **)((int)local_2d8 + *(int *)(puVar3 + -0xc)) = puVar13;
      local_294[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_294);
    }
  }
  return uVar8;
}


