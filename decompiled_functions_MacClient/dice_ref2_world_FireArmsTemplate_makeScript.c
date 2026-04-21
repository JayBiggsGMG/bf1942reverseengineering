/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsTemplate::makeScript
 * Entry: 000ec468
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsTemplate::makeScript(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::world::FireArmsTemplate::makeScript(FireArmsTemplate *this,IStream *param_1)

{
  FireArmsTemplate FVar1;
  longlong lVar2;
  char cVar8;
  undefined8 uVar3;
  int iVar4;
  ostream *poVar5;
  ctype *pcVar6;
  ostream *poVar7;
  float *pfVar9;
  double dVar10;
  uint local_310;
  uint local_30c;
  uint local_308;
  uint local_304;
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  uint local_2f4;
  uint local_2f0;
  uint local_2ec;
  uint local_2e8;
  uint local_2e4;
  uint local_2e0;
  uint local_2dc;
  uint local_2d8;
  uint local_2d4;
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  uint local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  uint local_280;
  uint local_27c;
  uint local_278;
  uint local_274;
  uint local_270;
  uint local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_25c;
  uint local_258;
  locale alStack_250 [8];
  locale alStack_248 [8];
  locale alStack_240 [8];
  locale alStack_238 [8];
  locale alStack_230 [8];
  locale alStack_228 [8];
  locale alStack_220 [8];
  locale alStack_218 [8];
  locale alStack_210 [8];
  locale alStack_208 [8];
  locale alStack_200 [8];
  locale alStack_1f8 [8];
  locale alStack_1f0 [8];
  locale alStack_1e8 [8];
  locale alStack_1e0 [8];
  locale alStack_1d8 [8];
  locale alStack_1d0 [8];
  locale alStack_1c8 [8];
  locale alStack_1c0 [8];
  locale alStack_1b8 [8];
  locale alStack_1b0 [8];
  locale alStack_1a8 [8];
  locale alStack_1a0 [8];
  locale alStack_198 [8];
  locale alStack_190 [8];
  locale alStack_188 [8];
  locale alStack_180 [8];
  locale alStack_178 [8];
  locale alStack_170 [8];
  locale alStack_168 [8];
  locale alStack_160 [8];
  locale alStack_158 [8];
  locale alStack_150 [8];
  locale alStack_148 [8];
  locale alStack_140 [8];
  locale alStack_138 [8];
  locale alStack_130 [8];
  locale alStack_128 [8];
  locale alStack_120 [8];
  locale alStack_118 [8];
  locale alStack_110 [8];
  locale alStack_108 [8];
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  string local_d8;
  undefined1 auStack_d7 [3];
  uint local_d4;
  undefined1 *local_d0;
  undefined **local_c8 [8];
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  lVar2 = (longlong)(int)this;
  cVar8 = AnimatedBundleTemplate::makeScript((AnimatedBundleTemplate *)this,param_1);
  if (cVar8 == '\0') {
    uVar3 = 0;
  }
  else {
    local_8c[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_c8,(streambuf *)&PTR_PTR_00966ab4);
    local_c8[2] = (undefined **)0x0;
    local_c8[0] = &PTR__ostringstream_00966a6c;
    local_8c[0] = &PTR__ostringstream_00966a80;
    local_c8[1] = &PTR__streambuf_00966b08;
    local_c8[3] = (undefined **)0x0;
    local_c8[4] = (undefined **)0x0;
    local_c8[5] = (undefined **)0x0;
    local_c8[6] = (undefined **)0x0;
    local_c8[7] = (undefined **)0x0;
    std::locale::locale(alStack_a8);
    local_9c = 0;
    local_a0 = 0x10;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    iVar4 = std::string::compare((string *)(this + 0x240),"");
    if (iVar4 != 0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.projectileTemplate ");
      poVar5 = std::operator<<(poVar5,lVar2 + 0x240);
      std::ios_base::getloc();
      local_310 = local_310 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_250,local_310);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_250);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.projectilePosition ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x27c));
      std::operator<<(poVar7,'/');
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x280));
      std::operator<<(poVar7,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x284));
      std::ios_base::getloc();
      local_30c = local_30c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_248,local_30c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_248);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
      for (pfVar9 = *(float **)(this + 0x288);
          pfVar9 != (float *)(*(int *)(this + 0x288) + *(int *)(this + 0x28c) * 0xc);
          pfVar9 = pfVar9 + 3) {
        poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.addProjectilePosition ");
        poVar7 = (ostream *)std::ostream::operator<<(poVar5,*pfVar9);
        std::operator<<(poVar7,'/');
        poVar7 = (ostream *)std::ostream::operator<<(poVar5,pfVar9[1]);
        std::operator<<(poVar7,'/');
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,pfVar9[2]);
        std::ios_base::getloc();
        local_308 = local_308 & 0xffffff;
        pcVar6 = std::__use_facet<std::ctype<char>>(alStack_240,local_308);
        cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
        std::locale::~locale(alStack_240);
        poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
        std::ostream::flush(poVar5);
      }
    }
    iVar4 = std::string::compare((string *)(this + 600),"");
    if (iVar4 != 0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setTracerTemplate ");
      poVar5 = std::operator<<(poVar5,lVar2 + 600);
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)(this + 0x2c0));
      std::ios_base::getloc();
      local_304 = local_304 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_238,local_304);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_238);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    iVar4 = std::string::compare((string *)(this + 0x270),"");
    if (iVar4 != 0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.visibleBarrelTemplate ");
      poVar5 = std::operator<<(poVar5,lVar2 + 0x270);
      std::ios_base::getloc();
      local_300 = local_300 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_230,local_300);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_230);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.magSize ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(this + 0x2a0));
    std::ios_base::getloc();
    local_2fc = (uint)local_2fc._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_228,local_2fc);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_228);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.numOfMag ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(this + 0x2ac));
    std::ios_base::getloc();
    local_2f8 = (uint)local_2f8._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_220,local_2f8);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_220);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.velocity ");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x390));
    std::ios_base::getloc();
    local_2f4 = (uint)local_2f4._1_3_;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_218,local_2f4);
    cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_218);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
    std::ostream::flush(poVar5);
    iVar4 = *(int *)(this + 0x30c);
    if (iVar4 != 0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.GUIIndex ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar4);
      std::ios_base::getloc();
      local_2f0 = local_2f0 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_210,local_2f0);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_210);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x230);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.hideDuringFireTime ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2ec = local_2ec & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_208,local_2ec);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_208);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    FVar1 = this[0x2da];
    if (FVar1 != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.autoReload ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,FVar1);
      std::ios_base::getloc();
      local_2e8 = local_2e8 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_200,local_2e8);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_200);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    iVar4 = *(int *)(this + 0x2a8);
    if (iVar4 != 0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.magType ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar4);
      std::ios_base::getloc();
      local_2e4 = local_2e4 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1f8,local_2e4);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1f8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    iVar4 = *(int *)(this + 0x2b0);
    if (iVar4 != 0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.ammoType ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar4);
      std::ios_base::getloc();
      local_2e0 = local_2e0 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1f0,local_2e0);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1f0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x2b4);
    if (dVar10 != 1.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.reloadtime ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2dc = local_2dc & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1e8,local_2dc);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1e8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x234);
    if ((dVar10 != 0.0) && (this[0x3d8] != (FireArmsTemplate)0x0)) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.recoilSpeed ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2d8 = local_2d8 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1e0,local_2d8);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1e0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x238);
    if ((dVar10 != 1.0) && (this[0x3d8] != (FireArmsTemplate)0x0)) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.recoilSize ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2d4 = local_2d4 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1d8,local_2d4);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1d8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x2b8);
    if (dVar10 != 10.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.roundOfFire ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2d0 = local_2d0 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1d0,local_2d0);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1d0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x394);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.fireingForce ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2cc = local_2cc & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1c8,local_2cc);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1c8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (*(int *)(this + 0x37c) != 8) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setInputFire ");
      poVar5 = (ostream *)world::operator<<(poVar5,*(undefined4 *)(this + 0x37c));
      std::ios_base::getloc();
      local_2c8 = local_2c8 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1c0,local_2c8);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1c0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (*(int *)(this + 0x380) != 0x18) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setInputReload ");
      poVar5 = (ostream *)world::operator<<(poVar5,*(undefined4 *)(this + 0x380));
      std::ios_base::getloc();
      local_2c4 = local_2c4 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1b8,local_2c4);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1b8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x2dd] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.autoFire 1");
      std::ios_base::getloc();
      local_2c0 = local_2c0 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1b0,local_2c0);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1b0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x2e8);
    if (dVar10 != -1.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.zoomFov ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2bc = local_2bc & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1a8,local_2bc);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1a8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x2ec);
    if (dVar10 != -1.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.SoldierZoomFov ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2b8 = local_2b8 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_1a0,local_2b8);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_1a0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (((*(float *)(this + 0x2f0) != 0.0) || (*(float *)(this + 0x2f4) != 0.0)) ||
       (*(float *)(this + 0x2f8) != 0.0)) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.soldierZoomPosition ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x2f0));
      std::operator<<(poVar7,'/');
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x2f4));
      std::operator<<(poVar7,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x2f8));
      std::ios_base::getloc();
      local_2b4 = local_2b4 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_198,local_2b4);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_198);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (((*(float *)(this + 0x2fc) != 0.0) || (*(float *)(this + 0x300) != 0.0)) ||
       (*(float *)(this + 0x304) != 0.0)) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.soldierCameraPosition ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x2fc));
      std::operator<<(poVar7,'/');
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x300));
      std::operator<<(poVar7,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x304));
      std::ios_base::getloc();
      local_2b0 = local_2b0 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_190,local_2b0);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_190);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x2e4] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.useScope 1");
      std::ios_base::getloc();
      local_2ac = local_2ac & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_188,local_2ac);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_188);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x2e0);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.UnZoomBetweenFireTime ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_2a8 = local_2a8 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_180,local_2a8);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_180);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x2dc] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.fireInCameraDof 1");
      std::ios_base::getloc();
      local_2a4 = local_2a4 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_178,local_2a4);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_178);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (((*(float *)(this + 900) != 0.0) || (*(float *)(this + 0x388) != 0.0)) ||
       (*(float *)(this + 0x38c) != 0.0)) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.rotationalSpeed ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 900));
      std::operator<<(poVar7,'/');
      poVar7 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x388));
      std::operator<<(poVar7,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x38c));
      std::ios_base::getloc();
      local_2a0 = local_2a0 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_170,local_2a0);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_170);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x2db] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.selfDestroy 1");
      std::ios_base::getloc();
      local_29c = local_29c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_168,local_29c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_168);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x22c);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.fireDelay ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_298 = local_298 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_160,local_298);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_160);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x3a8);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.heatAddWhenFire ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_294 = local_294 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_158,local_294);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_158);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (*(float *)(this + 0x3ac) != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.coolDownPerSec ");
      poVar5 = (ostream *)
               std::ostream::operator<<(poVar5,*(float *)(this + 0x3ac) * _g_simulationFps);
      std::ios_base::getloc();
      local_290 = local_290 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_150,local_290);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_150);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x2d8] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.fireOnce 1");
      std::ios_base::getloc();
      local_28c = local_28c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_148,local_28c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_148);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x2d9] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.altFireOnce 1");
      std::ios_base::getloc();
      local_288 = local_288 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_140,local_288);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_140);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 700);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.delayToUse ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_284 = local_284 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_138,local_284);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_138);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x308] == (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.addRootSpeed 0");
      std::ios_base::getloc();
      local_280 = local_280 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_130,local_280);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_130);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x3a4);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setMinDev ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_27c = local_27c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_128,local_27c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_128);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x3a0);
    if (((dVar10 != 0.0) || (*(float *)(this + 0x398) != 0.0)) || (*(float *)(this + 0x39c) != 0.0))
    {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setFireDev ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x398));
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(this + 0x39c));
      std::ios_base::getloc();
      local_278 = local_278 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_120,local_278);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_120);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x3d8] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setHasRecoilForce 1");
      std::ios_base::getloc();
      local_274 = local_274 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_118,local_274);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_118);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
      if (this[0x3d9] == (FireArmsTemplate)0x0) {
        poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setGoBackOnRecoil 0");
        std::ios_base::getloc();
        local_270 = local_270 & 0xffffff;
        pcVar6 = std::__use_facet<std::ctype<char>>(alStack_110,local_270);
        cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
        std::locale::~locale(alStack_110);
        poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
        std::ostream::flush(poVar5);
      }
      if ((*(int *)(this + 0x3b0) != 0) || (*(float *)(this + 0x3b4) != 1.0)) {
        poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setRecoilForceUp ");
        poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)(this + 0x3b0));
        std::ios_base::getloc();
        local_26c = local_26c & 0xffffff;
        pcVar6 = std::__use_facet<std::ctype<char>>(alStack_108,local_26c);
        cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
        std::locale::~locale(alStack_108);
        poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
        std::ostream::flush(poVar5);
      }
      if ((*(int *)(this + 0x3c4) != 0) || (*(float *)(this + 0x3c8) != 0.0)) {
        poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.setRecoilForceLeftRight ");
        poVar5 = (ostream *)ref2::operator<<(poVar5,(RandomDistribution *)(this + 0x3c4));
        std::ios_base::getloc();
        local_268 = local_268 & 0xffffff;
        pcVar6 = std::__use_facet<std::ctype<char>>(alStack_100,local_268);
        cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
        std::locale::~locale(alStack_100);
        poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
        std::ostream::flush(poVar5);
      }
    }
    if (this[0x23c] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::ios_base::getloc();
      local_264 = local_264 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f8,local_264);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_f8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x23d] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.changeWeaponWhenNoAmmo 1");
      std::ios_base::getloc();
      local_260 = local_260 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_f0,local_260);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_f0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    if (this[0x3db] != (FireArmsTemplate)0x0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.velocityDependentOnHeat 1");
      std::ios_base::getloc();
      local_25c = local_25c & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_e8,local_25c);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_e8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    dVar10 = (double)*(float *)(this + 0x3e4);
    if (dVar10 != 0.0) {
      poVar5 = std::operator<<((ostream *)local_c8,"ObjectTemplate.timeToNotAllowChange ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(float)dVar10);
      std::ios_base::getloc();
      local_258 = local_258 & 0xffffff;
      pcVar6 = std::__use_facet<std::ctype<char>>(alStack_e0,local_258);
      cVar8 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
      std::locale::~locale(alStack_e0);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar8);
      std::ostream::flush(poVar5);
    }
    std::ostringstream::str();
    if ((ulonglong)(LZCOUNT((uint)((byte)local_d8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_d4 = (byte)local_d8 & 0x7f;
      local_d0 = auStack_d7;
    }
    (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d0,local_d4);
    std::string::~string(&local_d8);
    local_c8[0] = &PTR__ostringstream_00966a6c;
    local_8c[0] = &PTR__ostringstream_00966a80;
    local_c8[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_98);
    local_c8[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_a8);
    local_c8[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_8c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_8c);
    uVar3 = 1;
  }
  return uVar3;
}


