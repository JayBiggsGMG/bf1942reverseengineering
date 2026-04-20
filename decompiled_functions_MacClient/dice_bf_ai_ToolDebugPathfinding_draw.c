/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::draw
 * Entry: 0060c0b8
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::draw(dice::ref2::fx::IFont*, dice::ref2::rend::IRenderView*)
    */

void dice::bf::ai::ToolDebugPathfinding::draw(IFont *param_1,IRenderView *param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int *piVar8;
  ostream *poVar9;
  ostream *poVar10;
  char cVar13;
  uint uVar11;
  ostream *poVar12;
  undefined *puVar14;
  iostream *this;
  ios_base *this_00;
  undefined *puVar15;
  undefined *puVar16;
  undefined **ppuVar17;
  double dVar18;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined1 auStack_400 [4];
  int local_3fc;
  string asStack_3f4 [12];
  int local_3e8;
  int local_3e4;
  int local_3e0;
  int local_3dc;
  int local_3d8;
  int local_3d4;
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  string asStack_3b8 [12];
  string asStack_3ac [12];
  string asStack_3a0 [12];
  string asStack_394 [12];
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  string asStack_370 [12];
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  string asStack_34c [12];
  string asStack_340 [16];
  char acStack_330 [32];
  undefined *local_310 [2];
  undefined **local_308;
  undefined **local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  locale alStack_2e8 [8];
  undefined1 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined **local_2cc [15];
  undefined *local_290 [2];
  undefined **local_288 [8];
  locale alStack_268 [8];
  undefined1 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined **local_24c [15];
  undefined *local_210 [2];
  undefined **local_208 [8];
  locale alStack_1e8 [8];
  undefined1 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined **local_1cc [15];
  undefined *local_190 [2];
  undefined **local_188;
  undefined **local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  locale alStack_168 [8];
  undefined1 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined **local_14c [15];
  undefined *local_110 [2];
  undefined **local_108;
  undefined **local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  locale alStack_e8 [8];
  undefined1 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined **local_cc [15];
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  
  piVar8 = IAIPathfinding::instance;
  local_90 = 0x43300000;
  puVar14 = &std::stringstream::vtable;
  local_88 = 0x43300000;
  if ((param_1[0x18] != (IFont)0x0) && (IAIPathfinding::instance != (int *)0x0)) {
    local_2cc[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_310,(streambuf *)&PTR_PTR_0096832c);
    puVar15 = puVar14 + 0xc;
    local_300 = 0;
    puVar16 = puVar14 + 0x34;
    ppuVar17 = (undefined **)(puVar14 + 0x20);
    local_304 = &PTR__streambuf_00966b08;
    local_2fc = 0;
    local_2f8 = 0;
    local_2f4 = 0;
    local_2f0 = 0;
    local_2ec = 0;
    local_310[0] = puVar15;
    local_308 = ppuVar17;
    local_2cc[0] = (undefined **)puVar16;
    std::locale::locale(alStack_2e8);
    local_2dc = 0;
    local_304 = &PTR__stringbuf_00966ac8;
    poVar12 = (ostream *)&local_308;
    local_2e0 = 0x18;
    local_2d8 = 0;
    local_2d4 = 0;
    local_2d0 = 0;
    poVar9 = std::operator<<(poVar12,"Pos: ");
    poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x1c));
    std::operator<<(poVar10,'/');
    poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x20));
    std::operator<<(poVar10,'/');
    std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x24));
    local_40c = *(undefined4 *)(param_1 + 0x24);
    local_410 = *(undefined4 *)(param_1 + 0x1c);
    local_408 = local_410;
    local_404 = local_40c;
    cVar13 = (**(code **)(*piVar8 + 0x78))(piVar8,*(undefined4 *)(param_1 + 8),&local_410);
    if (cVar13 == '\0') {
      std::operator<<(poVar12," Invalid");
    }
    else {
      std::operator<<(poVar12," Valid ");
    }
    std::stringstream::str();
    (**(code **)(*(int *)param_2 + 0x10))(0,0x4064000000000000,param_2);
    std::string::~string(asStack_3f4);
    local_24c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_290,(streambuf *)&PTR_PTR_0096832c);
    local_288[1] = &PTR__streambuf_00966b08;
    local_288[2] = (undefined **)0x0;
    local_288[3] = (undefined **)0x0;
    local_288[4] = (undefined **)0x0;
    local_288[5] = (undefined **)0x0;
    local_288[6] = (undefined **)0x0;
    local_288[7] = (undefined **)0x0;
    local_290[0] = puVar15;
    local_288[0] = ppuVar17;
    local_24c[0] = (undefined **)puVar16;
    std::locale::locale(alStack_268);
    local_288[1] = &PTR__stringbuf_00966ac8;
    local_260 = 0x18;
    local_25c = 0;
    local_258 = 0;
    local_254 = 0;
    local_250 = 0;
    local_3e8 = (int)(MapPos::mInvScaleX * *(float *)(param_1 + 0x1c));
    local_80 = (longlong)local_3e8;
    local_3e4 = (int)(MapPos::mInvScaleY * *(float *)(param_1 + 0x20));
    local_78 = (longlong)local_3e4;
    local_3e0 = (int)(MapPos::mInvScaleZ * *(float *)(param_1 + 0x24));
    local_70 = (longlong)local_3e0;
    uVar11 = (**(code **)(*piVar8 + 0x80))(piVar8,*(undefined4 *)(param_1 + 8),&local_3e8,0);
    local_3dc = (int)(MapPos::mInvScaleX * *(float *)(param_1 + 0x1c));
    local_68 = (longlong)local_3dc;
    local_3d8 = (int)(MapPos::mInvScaleY * *(float *)(param_1 + 0x20));
    local_60 = (longlong)local_3d8;
    local_3d4 = (int)(MapPos::mInvScaleZ * *(float *)(param_1 + 0x24));
    local_58 = (longlong)local_3d4;
    cVar13 = (**(code **)(*piVar8 + 0x8c))
                       (piVar8,*(undefined4 *)(param_1 + 8),&local_3dc,auStack_400);
    if (cVar13 == '\0') {
      std::operator<<((ostream *)local_288," Area: N/A");
    }
    else {
      poVar9 = std::operator<<((ostream *)local_288," Area: ");
      std::ostream::operator<<(poVar9,local_3fc);
    }
    std::stringstream::str();
    (**(code **)(*(int *)param_2 + 0x10))(0,0x4065400000000000,param_2);
    std::string::~string(asStack_3d0);
    local_1cc[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_210,(streambuf *)&PTR_PTR_0096832c);
    local_208[1] = &PTR__streambuf_00966b08;
    local_208[2] = (undefined **)0x0;
    local_208[3] = (undefined **)0x0;
    local_208[4] = (undefined **)0x0;
    local_208[5] = (undefined **)0x0;
    local_208[6] = (undefined **)0x0;
    local_208[7] = (undefined **)0x0;
    local_210[0] = puVar15;
    local_208[0] = ppuVar17;
    local_1cc[0] = (undefined **)puVar16;
    std::locale::locale(alStack_1e8);
    local_208[1] = &PTR__stringbuf_00966ac8;
    local_1e0 = 0x18;
    local_1dc = 0;
    local_1d8 = 0;
    local_1d4 = 0;
    local_1d0 = 0;
    poVar9 = std::operator<<((ostream *)local_208," AreaCount: ");
    std::ostream::operator<<(poVar9,uVar11);
    std::stringstream::str();
    (**(code **)(*(int *)param_2 + 0x10))(0,0x4066800000000000,param_2);
    std::string::~string(asStack_3c4);
    local_208[1] = &PTR__stringbuf_00966ac8;
    local_210[0] = puVar15;
    local_208[0] = ppuVar17;
    local_1cc[0] = (undefined **)puVar16;
    std::string::~string((string *)&local_1d8);
    local_208[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_1e8);
    puVar7 = PTR_PTR_00968340;
    puVar5 = PTR_PTR_00968338;
    puVar14 = PTR_PTR_0096832c;
    *(undefined **)((iostream *)local_210 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar6 = PTR_PTR_0096833c;
    puVar4 = PTR_PTR_00968334;
    puVar3 = PTR_PTR_00968330;
    local_208[0] = (undefined **)puVar5;
    *(undefined **)((int)local_208 + *(int *)(puVar5 + -0xc)) = PTR_PTR_0096833c;
    local_210[0] = puVar3;
    *(undefined **)((iostream *)local_210 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_1cc[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_1cc);
    local_288[1] = &PTR__stringbuf_00966ac8;
    local_290[0] = puVar15;
    local_288[0] = ppuVar17;
    local_24c[0] = (undefined **)puVar16;
    std::string::~string((string *)&local_258);
    local_288[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_268);
    *(undefined **)((int)local_290 + *(int *)(puVar14 + -0xc)) = puVar7;
    local_288[0] = (undefined **)puVar5;
    *(undefined **)((int)local_288 + *(int *)(puVar5 + -0xc)) = puVar6;
    local_290[0] = puVar3;
    *(undefined **)((int)local_290 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_24c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_24c);
    local_304 = &PTR__stringbuf_00966ac8;
    local_310[0] = puVar15;
    local_308 = ppuVar17;
    local_2cc[0] = (undefined **)puVar16;
    std::string::~string((string *)&local_2d8);
    local_304 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_2e8);
    *(undefined **)((int)local_310 + *(int *)(puVar14 + -0xc)) = puVar7;
    local_308 = (undefined **)puVar5;
    *(undefined **)(poVar12 + *(int *)(puVar5 + -0xc)) = puVar6;
    local_310[0] = puVar3;
    *(undefined **)((int)local_310 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_2cc[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_2cc);
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 1) {
      std::string::string(asStack_3ac,"Strategicsearch");
      (**(code **)(*(int *)param_2 + 0x10))(0,0x4069000000000000,param_2);
      std::string::~string(asStack_3ac);
      drawStrategicSearch();
    }
    else if (iVar2 < 1) {
      if (-1 < iVar2) {
        std::string::string(asStack_3b8,"Localsearch: Not implemented");
        (**(code **)(*(int *)param_2 + 0x10))(0,0x4069000000000000,param_2);
        std::string::~string(asStack_3b8);
        drawLocalSearch((ToolDebugPathfinding *)param_1);
      }
    }
    else if (iVar2 < 3) {
      std::string::string(asStack_3a0,"Fullsearch: Not implemented");
      (**(code **)(*(int *)param_2 + 0x10))(0,0x4069000000000000,param_2);
      std::string::~string(asStack_3a0);
      drawFullSearch();
    }
    if (param_1[0x28] != (IFont)0x0) {
      this = (iostream *)local_190;
      local_14c[0] = &PTR__ios_00966b48;
      std::iostream::iostream(this,(streambuf *)&PTR_PTR_0096832c);
      local_184 = &PTR__streambuf_00966b08;
      local_180 = 0;
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_170 = 0;
      local_16c = 0;
      local_190[0] = puVar15;
      local_188 = ppuVar17;
      local_14c[0] = (undefined **)puVar16;
      std::locale::locale((locale *)(this + 0x28));
      local_184 = &PTR__stringbuf_00966ac8;
      local_160 = 0x18;
      poVar9 = (ostream *)&local_188;
      local_15c = 0;
      local_158 = 0;
      local_154 = 0;
      local_150 = 0;
      poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x2c));
      std::operator<<(poVar10,'/');
      poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x30));
      std::operator<<(poVar10,'/');
      std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x34));
      if (param_1[0x2a] == (IFont)0x0) {
        std::operator<<(poVar9," : Not valid");
      }
      else if ((*(int *)(param_1 + 0x10) == 1) && (param_1[0x44] != (IFont)0x0)) {
        poVar10 = std::operator<<(poVar9," -> Strategic: ");
        poVar12 = (ostream *)std::ostream::operator<<(poVar10,*(float *)(param_1 + 0x48));
        std::operator<<(poVar12,'/');
        poVar12 = (ostream *)std::ostream::operator<<(poVar10,*(float *)(param_1 + 0x4c));
        std::operator<<(poVar12,'/');
        std::ostream::operator<<(poVar10,*(float *)(param_1 + 0x50));
      }
      else if (*(int *)(param_1 + 0x10) == 1) {
        std::operator<<(poVar9," -> Strategic: Not valid");
      }
      std::stringstream::str();
      (**(code **)(*(int *)param_2 + 0x10))(0,0x406a400000000000,param_2);
      std::string::~string(asStack_394);
      dVar18 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)*(float *)(param_1 + 0x2c),
                                  (double)*(float *)(param_1 + 0x34));
      uVar11 = (uint)*(float *)(param_1 + 0x2c);
      local_58 = (longlong)(int)uVar11;
      uVar1 = (uint)*(float *)(param_1 + 0x34);
      local_60 = (longlong)(int)uVar1;
      local_378 = (float)(dVar18 + 1.0);
      uStack_84 = uVar1 ^ 0x80000000;
      uStack_8c = uVar11 ^ 0x80000000;
      local_384 = 1.0;
      local_37c = (float)((double)(CONCAT44(local_90,uVar11) ^ 0x80000000) - 4503601774854144.0) +
                  0.5;
      local_388 = 0.0;
      local_374 = (float)((double)(CONCAT44(local_88,uVar1) ^ 0x80000000) - 4503601774854144.0) +
                  0.5;
      local_380 = 0.0;
      ref2::rend::CircleRenderer::draw
                (*(undefined4 *)(param_1 + 0x80),0.0,1.0,0.0,local_37c,local_378,local_374);
      local_184 = &PTR__stringbuf_00966ac8;
      local_190[0] = puVar15;
      local_188 = ppuVar17;
      local_14c[0] = (undefined **)puVar16;
      std::string::~string((string *)&local_158);
      local_184 = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_168);
      *(undefined **)((int)local_190 + *(int *)(puVar14 + -0xc)) = puVar7;
      local_188 = (undefined **)puVar5;
      *(undefined **)(poVar9 + *(int *)(puVar5 + -0xc)) = puVar6;
      local_190[0] = puVar3;
      *(undefined **)((int)local_190 + *(int *)(puVar3 + -0xc)) = puVar4;
      local_14c[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_14c);
    }
    if (param_1[0x29] != (IFont)0x0) {
      local_cc[0] = &PTR__ios_00966b48;
      this_00 = (ios_base *)local_cc;
      std::iostream::iostream((iostream *)local_110,(streambuf *)&PTR_PTR_0096832c);
      local_104 = &PTR__streambuf_00966b08;
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_f4 = 0;
      local_f0 = 0;
      local_ec = 0;
      local_110[0] = puVar15;
      local_108 = ppuVar17;
      local_cc[0] = (undefined **)puVar16;
      std::locale::locale(alStack_e8);
      local_104 = &PTR__stringbuf_00966ac8;
      local_e0 = 0x18;
      local_dc = 0;
      local_d8 = 0;
      local_d4 = 0;
      local_d0 = 0;
      poVar9 = (ostream *)std::ostream::operator<<((ostream *)&local_108,*(float *)(param_1 + 0x38))
      ;
      std::operator<<(poVar9,'/');
      poVar9 = (ostream *)std::ostream::operator<<((ostream *)&local_108,*(float *)(param_1 + 0x3c))
      ;
      std::operator<<(poVar9,'/');
      std::ostream::operator<<((ostream *)&local_108,*(float *)(param_1 + 0x40));
      if (param_1[0x2b] == (IFont)0x0) {
        std::operator<<((ostream *)&local_108," : Not valid");
      }
      else if ((*(int *)(param_1 + 0x10) == 1) && (param_1[0x45] != (IFont)0x0)) {
        poVar9 = std::operator<<((ostream *)&local_108," -> Strategic: ");
        poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x54));
        std::operator<<(poVar10,'/');
        poVar10 = (ostream *)std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x58));
        std::operator<<(poVar10,'/');
        std::ostream::operator<<(poVar9,*(float *)(param_1 + 0x5c));
      }
      else if (*(int *)(param_1 + 0x10) == 1) {
        std::operator<<((ostream *)&local_108," -> Strategic: Not valid");
      }
      std::stringstream::str();
      (**(code **)(*(int *)param_2 + 0x10))(0,0x406b800000000000,param_2);
      std::string::~string(asStack_370);
      dVar18 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)*(float *)(param_1 + 0x38),
                                  (double)*(float *)(param_1 + 0x40));
      uVar11 = (uint)*(float *)(param_1 + 0x38);
      local_58 = (longlong)(int)uVar11;
      uVar1 = (uint)*(float *)(param_1 + 0x40);
      local_60 = (longlong)(int)uVar1;
      local_354 = (float)(dVar18 + 1.0);
      uStack_84 = uVar1 ^ 0x80000000;
      uStack_8c = uVar11 ^ 0x80000000;
      local_360 = 1.0;
      local_358 = (float)((double)(CONCAT44(local_90,uVar11) ^ 0x80000000) - 4503601774854144.0) +
                  0.5;
      local_364 = 0.0;
      local_350 = (float)((double)(CONCAT44(local_88,uVar1) ^ 0x80000000) - 4503601774854144.0) +
                  0.5;
      local_35c = 0.0;
      ref2::rend::CircleRenderer::draw
                (*(undefined4 *)(param_1 + 0x80),0.0,1.0,0.0,local_358,local_354,local_350);
      local_104 = &PTR__stringbuf_00966ac8;
      local_110[0] = puVar15;
      local_108 = ppuVar17;
      local_cc[0] = (undefined **)puVar16;
      std::string::~string((string *)&local_d8);
      local_104 = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_e8);
      *(undefined **)((int)local_110 + *(int *)(puVar14 + -0xc)) = puVar7;
      local_108 = (undefined **)puVar5;
      *(undefined **)((ostream *)&local_108 + *(int *)(puVar5 + -0xc)) = puVar6;
      local_110[0] = puVar3;
      *(undefined **)((int)local_110 + *(int *)(puVar3 + -0xc)) = puVar4;
      local_cc[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base(this_00);
    }
    dVar18 = (double)Timer::getDeltaTime(*(Timer **)(param_1 + 100));
    _sprintf(acStack_330,"SearchTime: %.1f ms",(ulonglong)(dVar18 * 1000.0) >> 0x20,
             (ulonglong)(dVar18 * 1000.0) & 0xffffffff);
    std::string::string(asStack_34c,acStack_330);
    (**(code **)(*(int *)param_2 + 0x10))(0,0x406cc00000000000,param_2);
    std::string::~string(asStack_34c);
    if (param_1[0x6c] == (IFont)0x0) {
      std::string::string(asStack_340,"Search failed");
      (**(code **)(*(int *)param_2 + 0x10))(0,0x406e000000000000,param_2);
      std::string::~string(asStack_340);
    }
  }
  return;
}


