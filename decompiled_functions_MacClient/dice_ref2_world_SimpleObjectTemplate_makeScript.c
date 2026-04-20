/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::makeScript
 * Entry: 0019a270
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::SimpleObjectTemplate::makeScript(SimpleObjectTemplate *this,IStream *param_1)

{
  SimpleObjectTemplate SVar1;
  uint uVar2;
  longlong lVar3;
  char cVar10;
  ulonglong uVar4;
  string *psVar5;
  ostream *poVar6;
  ctype *pcVar7;
  ostream *poVar8;
  int iVar9;
  longlong lVar11;
  ios_base *this_00;
  ulonglong uVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  double dVar16;
  uint local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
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
  string asStack_f8 [12];
  string local_ec [4];
  uint local_e8;
  uint local_e4;
  undefined **local_e0 [8];
  locale alStack_c0 [8];
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined **local_a4;
  
  lVar3 = (longlong)(int)this;
  uVar4 = ZEXT48(&stack0x00000000);
  cVar10 = ObjectTemplate::makeScript((ObjectTemplate *)this,param_1);
  if (cVar10 == '\0') {
    uVar4 = 0;
  }
  else {
    psVar5 = (string *)(**(code **)(*(int *)this + 0x14))(lVar3);
    cVar10 = SimpleSoundTemplate::makeScript((SimpleSoundTemplate *)(this + 0x38),param_1,psVar5);
    if (cVar10 == '\0') {
      uVar4 = 0;
    }
    else {
      local_a4 = &PTR__ios_00966b48;
      lVar11 = uVar4 - 0xa4;
      std::ostream::ostream((ostream *)local_e0,(streambuf *)&PTR_PTR_00966ab4);
      local_e0[2] = (undefined **)0x0;
      local_e0[0] = &PTR__ostringstream_00966a6c;
      local_a4 = &PTR__ostringstream_00966a80;
      local_e0[1] = &PTR__streambuf_00966b08;
      local_e0[3] = (undefined **)0x0;
      local_e0[4] = (undefined **)0x0;
      local_e0[5] = (undefined **)0x0;
      local_e0[6] = (undefined **)0x0;
      local_e0[7] = (undefined **)0x0;
      std::locale::locale(alStack_c0);
      local_b4 = 0;
      local_b8 = 0x10;
      local_e0[1] = &PTR__stringbuf_00966ac8;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      std::string::string(asStack_f8,"ObjectTemplate");
      if (((ulonglong)(byte)this[100] << 0x20) >> 0x27 == 0) {
        uVar12 = (ulonglong)(byte)this[100] & 0x7f;
      }
      else {
        uVar12 = (ulonglong)*(uint *)(this + 0x68);
      }
      if (uVar12 != 0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.geometry ");
        poVar6 = std::operator<<(poVar6,lVar3 + 100);
        std::ios_base::getloc();
        local_240 = local_240 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x1d0,local_240);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_1d0);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      SVar1 = this[0xa8];
      if (((byte)SVar1 & 1) != 0) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".hasMobilePhysics ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(byte)SVar1 & 1);
        std::ios_base::getloc();
        local_23c = local_23c & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x1c8,local_23c);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_1c8);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      dVar16 = (double)*(float *)(this + 0x7c);
      if (0.0 < dVar16) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".drag ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
        std::ios_base::getloc();
        local_238 = local_238 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x1c0,local_238);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_1c0);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
        if (((*(float *)(this + 0x80) != 0.0) || (*(float *)(this + 0x84) != 0.0)) ||
           (*(float *)(this + 0x88) != 0.0)) {
          poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
          poVar6 = std::operator<<(poVar6,".dragOffset ");
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0x80));
          std::operator<<(poVar8,'/');
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0x84));
          std::operator<<(poVar8,'/');
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0x88));
          std::ios_base::getloc();
          local_234 = local_234 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x1b8,local_234);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_1b8);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
      }
      dVar16 = (double)*(float *)(this + 0x8c);
      if ((dVar16 < 1.0) || (1.0 < dVar16)) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".mass ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
        std::ios_base::getloc();
        local_230 = local_230 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x1b0,local_230);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_1b0);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      if (((*(float *)(this + 0x9c) != 1.0) && (*(float *)(this + 0xa0) != 1.0)) &&
         (*(float *)(this + 0xa4) != 1.0)) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".inertiaModifier ");
        poVar8 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0x9c));
        std::operator<<(poVar8,'/');
        poVar8 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0xa0));
        std::operator<<(poVar8,'/');
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0xa4));
        std::ios_base::getloc();
        local_22c = local_22c & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x1a8,local_22c);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_1a8);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      uVar12 = ((ulonglong)(byte)this[0xa8] << 0x20) >> 0x21 & 1;
      if (uVar12 != 0) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".hasCollisionPhysics ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar12);
        std::ios_base::getloc();
        local_228 = local_228 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x1a0,local_228);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_1a0);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      uVar12 = ((ulonglong)(byte)this[0xa8] << 0x20) >> 0x22 & 1;
      if (uVar12 != 0) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".hasResponsePhysics ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar12);
        std::ios_base::getloc();
        local_224 = local_224 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x198,local_224);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_198);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      uVar12 = ((ulonglong)(byte)this[0xa8] << 0x20) >> 0x26 & 1;
      if (uVar12 != 0) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".hasDecalEmitter ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar12);
        std::ios_base::getloc();
        local_220 = local_220 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 400,local_220);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_190);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      this_00 = (ios_base *)lVar11;
      SVar1 = this[0xb4];
      if (SVar1 != (SimpleObjectTemplate)0x0) {
        poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
        poVar6 = std::operator<<(poVar6,".hasArmor ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,SVar1);
        std::ios_base::getloc();
        local_21c = local_21c & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x188,local_21c);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_188);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
        uVar14 = *(uint *)(this + 0xb8);
        if (uVar14 != 10) {
          poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
          poVar6 = std::operator<<(poVar6,".hitpoints ");
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar14);
          std::ios_base::getloc();
          local_218 = local_218 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x180,local_218);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_180);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
        uVar14 = *(uint *)(this + 0xbc);
        if (uVar14 != 10) {
          poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
          poVar6 = std::operator<<(poVar6,"maxHitPoints ");
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar14);
          std::ios_base::getloc();
          local_214 = local_214 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x178,local_214);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_178);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
        iVar9 = *(int *)(this + 0xc0);
        if (iVar9 != -1) {
          poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
          poVar6 = std::operator<<(poVar6,".material ");
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar9);
          std::ios_base::getloc();
          local_210 = local_210 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x170,local_210);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_170);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
        dVar16 = (double)*(float *)(this + 0x10c);
        if (dVar16 != 0.0) {
          poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
          poVar6 = std::operator<<(poVar6,".criticalDamage ");
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
          std::ios_base::getloc();
          local_20c = local_20c & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x168,local_20c);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_168);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
        dVar16 = (double)*(float *)(this + 0x138);
        if (dVar16 != (double)(0.1 / _g_simulationFps)) {
          poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
          poVar6 = std::operator<<(poVar6,".hpLostWhileCriticalDamage ");
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
          std::ios_base::getloc();
          local_208 = local_208 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x160,local_208);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_160);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
        iVar9 = 0;
        uVar14 = 0;
        iVar15 = 0;
        while( true ) {
          this_00 = (ios_base *)lVar11;
          uVar2 = *(uint *)(this + 0xd4);
          if (*(uint *)(this + 0xec) <= *(uint *)(this + 0xd4)) {
            uVar2 = *(uint *)(this + 0xec);
          }
          if (*(uint *)(this + 0xe0) < uVar2) {
            uVar2 = *(uint *)(this + 0xe0);
          }
          if (uVar2 <= uVar14) break;
          pfVar13 = (float *)(*(int *)(this + 0xdc) + iVar15);
          poVar6 = std::operator<<(uVar4 - 0xe0,uVar4 - 0xf8);
          poVar6 = std::operator<<(poVar6,".addArmorEffect ");
          poVar6 = (ostream *)
                   std::ostream::operator<<(poVar6,*(int *)(*(int *)(this + 0xe8) + iVar9));
          poVar6 = std::operator<<(poVar6," ");
          poVar6 = std::operator<<(poVar6,*(int *)(this + 0xd0) + iVar15);
          poVar6 = std::operator<<(poVar6," ");
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,*pfVar13);
          std::operator<<(poVar8,'/');
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,pfVar13[1]);
          std::operator<<(poVar8,'/');
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,pfVar13[2]);
          std::ios_base::getloc();
          local_204 = local_204 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x158,local_204);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_158);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
          uVar14 = uVar14 + 1;
          iVar15 = iVar15 + 0xc;
          iVar9 = iVar9 + 4;
        }
        dVar16 = (double)*(float *)(this + 0x110);
        if (9.999999747378752e-05 < dVar16) {
          poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.sinkInToLandAfterDeathSpeed "
                                  );
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
          std::ios_base::getloc();
          local_200 = local_200 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x150,local_200);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_150);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
        SVar1 = this[0xf4];
        if (SVar1 != (SimpleObjectTemplate)0x0) {
          poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.damageFromWater ");
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,SVar1);
          std::ios_base::getloc();
          local_1fc = local_1fc & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x148,local_1fc);
          cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_148);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
          std::ostream::flush(poVar6);
        }
      }
      SVar1 = this[0xa9];
      if (SVar1 != (SimpleObjectTemplate)0x1) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.grip ");
        poVar6 = (ostream *)world::operator<<(poVar6,SVar1);
        std::ios_base::getloc();
        local_1f8 = local_1f8 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x140,local_1f8);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_140);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      if (((ulonglong)(byte)this[0x70] << 0x20) >> 0x27 == 0) {
        uVar12 = (ulonglong)(byte)this[0x70] & 0x7f;
      }
      else {
        uVar12 = (ulonglong)*(uint *)(this + 0x74);
      }
      if (uVar12 != 0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.aiTemplate ");
        poVar6 = std::operator<<(poVar6,lVar3 + 0x70);
        std::ios_base::getloc();
        local_1f4 = local_1f4 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x138,local_1f4);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_138);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      if ((((ulonglong)(byte)this[0xa8] << 0x20) >> 0x25 & 1) != 0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.hasDynamicShadows 1");
        std::ios_base::getloc();
        local_1f0 = local_1f0 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x130,local_1f0);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_130);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      dVar16 = (double)*(float *)(this + 0x114);
      if (dVar16 != 15.0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.explosionRadius ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
        std::ios_base::getloc();
        local_1ec = local_1ec & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x128,local_1ec);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_128);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      dVar16 = (double)*(float *)(this + 0x118);
      if (dVar16 != 10.0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.explosionDamage ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
        std::ios_base::getloc();
        local_1e8 = local_1e8 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x120,local_1e8);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_120);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      iVar9 = *(int *)(this + 0x11c);
      if (iVar9 != 0xcc) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.explosionMaterial ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar9);
        std::ios_base::getloc();
        local_1e4 = local_1e4 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x118,local_1e4);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_118);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      dVar16 = (double)*(float *)(this + 0x120);
      if (dVar16 != 150.0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.explosionForce ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
        std::ios_base::getloc();
        local_1e0 = local_1e0 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x110,local_1e0);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_110);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      dVar16 = (double)*(float *)(this + 0x124);
      if (dVar16 != 1.0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.explosionForceMod ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
        std::ios_base::getloc();
        local_1dc = local_1dc & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x108,local_1dc);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_108);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      dVar16 = (double)*(float *)(this + 0x128);
      if (dVar16 != 300.0) {
        poVar6 = std::operator<<((ostream *)local_e0,"ObjectTemplate.explosionForceMax ");
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar16);
        std::ios_base::getloc();
        local_1d8 = local_1d8 & 0xffffff;
        pcVar7 = std::__use_facet<std::ctype<char>>(uVar4 - 0x100,local_1d8);
        cVar10 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
        std::locale::~locale(alStack_100);
        poVar6 = (ostream *)std::ostream::put(poVar6,cVar10);
        std::ostream::flush(poVar6);
      }
      std::ostringstream::str();
      if ((ulonglong)(LZCOUNT((uint)((byte)local_ec[0] >> 7)) << 0x20) >> 0x25 == 0) {
        uVar4 = (ulonglong)local_e4;
        uVar14 = local_e8;
      }
      else {
        local_e8 = (byte)local_ec[0] & 0x7f;
        uVar4 = uVar4 - 0xeb;
        uVar14 = (byte)local_ec[0] & 0x7f;
      }
      iVar9 = (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar4,local_e8);
      uVar4 = (ulonglong)(LZCOUNT(uVar14 - iVar9) << 0x20) >> 0x25;
      std::string::~string(local_ec);
      std::string::~string(asStack_f8);
      local_e0[0] = &PTR__ostringstream_00966a6c;
      local_a4 = &PTR__ostringstream_00966a80;
      local_e0[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_b0);
      local_e0[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_c0);
      local_e0[0] = (undefined **)PTR_PTR_00966ab4;
      *(undefined **)((int)local_e0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
      local_a4 = &PTR__ios_00966b48;
      std::ios_base::~ios_base(this_00);
    }
  }
  return uVar4;
}


