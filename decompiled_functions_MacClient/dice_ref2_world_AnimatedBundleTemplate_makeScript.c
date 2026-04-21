/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::makeScript
 * Entry: 000c8ec8
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundleTemplate::makeScript(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::world::AnimatedBundleTemplate::makeScript(AnimatedBundleTemplate *this,IStream *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar9;
  undefined8 uVar5;
  ostream *poVar6;
  ctype *pcVar7;
  ostream *poVar8;
  undefined1 *puVar10;
  undefined4 *puVar11;
  ios_base *this_00;
  int *piVar12;
  undefined **ppuVar13;
  int iVar14;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  uint local_240;
  uint local_23c;
  locale alStack_238 [8];
  locale alStack_230 [8];
  locale alStack_228 [8];
  locale alStack_220 [8];
  locale alStack_218 [8];
  locale alStack_210 [8];
  string local_208;
  undefined1 auStack_207 [3];
  uint local_204;
  undefined1 *local_200;
  string local_1fc;
  undefined1 auStack_1fb [3];
  uint local_1f8;
  undefined1 *local_1f4;
  string local_1f0;
  undefined1 auStack_1ef [3];
  uint local_1ec;
  undefined1 *local_1e8;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  undefined **local_1c0 [8];
  locale alStack_1a0 [8];
  undefined1 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined **local_184 [15];
  undefined **local_148;
  undefined **local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  locale alStack_128 [8];
  undefined1 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined **local_10c [15];
  undefined **local_d0 [8];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [15];
  uint local_58;
  undefined4 *local_54;
  
  puVar11 = &std::ostringstream::vtable;
  cVar9 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar9 == '\0') {
    uVar5 = 0;
  }
  else {
    local_184[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_1c0,(streambuf *)&PTR_PTR_00966ab4);
    ppuVar13 = (undefined **)(puVar11 + 3);
    local_1c0[2] = (undefined **)0x0;
    puVar11 = puVar11 + 8;
    local_1c0[1] = &PTR__streambuf_00966b08;
    local_1c0[3] = (undefined **)0x0;
    local_1c0[4] = (undefined **)0x0;
    local_1c0[5] = (undefined **)0x0;
    local_1c0[6] = (undefined **)0x0;
    local_1c0[7] = (undefined **)0x0;
    local_1c0[0] = ppuVar13;
    local_184[0] = (undefined **)puVar11;
    std::locale::locale(alStack_1a0);
    local_194 = 0;
    local_1c0[1] = &PTR__stringbuf_00966ac8;
    local_198 = 0x10;
    local_190 = 0;
    local_18c = 0;
    local_188 = 0;
    if (*(int *)(this + 0x1c4) != 0) {
      poVar6 = std::operator<<((ostream *)local_1c0,"ObjectTemplate.createSkeleton ");
      poVar6 = std::operator<<(poVar6,(longlong)(int)this + 0x1d4);
      std::ios_base::getloc();
      local_250 = local_250 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_238,local_250);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_238);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
    }
    bVar1 = false;
    if ((*(float *)(this + 0x1bc) == 0.0) && (*(float *)(this + 0x1c0) == 0.0)) {
      bVar1 = true;
    }
    if (!bVar1) {
      poVar6 = std::operator<<((ostream *)local_1c0,"ObjectTemplate.setAnimatedTextureSpeed ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0x1bc));
      std::operator<<(poVar8,'/');
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,*(float *)(this + 0x1c0));
      std::ios_base::getloc();
      local_24c = local_24c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_230,local_24c);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_230);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
    }
    local_58 = (uint)(*(int *)(this + 0x180) != *(int *)(this + 0x180) + *(int *)(this + 0x184) * 4)
    ;
    if (local_58 != 0) {
      poVar6 = std::operator<<((ostream *)local_1c0,"rem -------------------------------------");
      std::ios_base::getloc();
      local_248 = local_248 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_228,local_248);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_228);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      std::ostringstream::str();
      if ((ulonglong)(LZCOUNT((uint)((byte)local_208 >> 7)) << 0x20) >> 0x25 != 0) {
        local_204 = (byte)local_208 & 0x7f;
        local_200 = auStack_207;
      }
      (**(code **)(*(int *)param_1 + 0x10))(param_1,local_200,local_204);
      std::string::~string(&local_208);
    }
    puVar4 = PTR_PTR_00966ab8;
    puVar3 = PTR_PTR_00966ab4;
    iVar14 = 0;
    for (local_54 = *(undefined4 **)(this + 0x180);
        local_54 != (undefined4 *)(*(int *)(this + 0x180) + *(int *)(this + 0x184) * 4);
        local_54 = local_54 + 1) {
      cVar9 = (**(code **)(*(int *)this + 0x98))((longlong)(int)this,*local_54,param_1);
      if (cVar9 == '\0') {
        local_1c0[1] = &PTR__stringbuf_00966ac8;
        local_1c0[0] = ppuVar13;
        local_184[0] = (undefined **)puVar11;
        std::string::~string((string *)&local_190);
        local_1c0[1] = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_1a0);
        local_1c0[0] = (undefined **)PTR_PTR_00966ab4;
        *(undefined **)((int)local_1c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
        local_184[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_184);
        return 0;
      }
      for (piVar12 = *(int **)(this + 0x1ac);
          piVar12 != (int *)(*(int *)(this + 0x1ac) + *(int *)(this + 0x1b0) * 0x20);
          piVar12 = piVar12 + 8) {
        local_1d8 = (float)piVar12[2];
        local_1d4 = (float)piVar12[3];
        local_1d0 = (float)piVar12[4];
        local_1cc = (float)piVar12[5];
        local_1c8 = (float)piVar12[6];
        local_1c4 = (float)piVar12[7];
        if (iVar14 == *piVar12) {
          local_10c[0] = &PTR__ios_00966b48;
          std::ostream::ostream((ostream *)&local_148,(streambuf *)&PTR_PTR_00966ab4);
          local_144 = &PTR__streambuf_00966b08;
          local_140 = 0;
          local_13c = 0;
          local_138 = 0;
          local_134 = 0;
          local_130 = 0;
          local_12c = 0;
          local_148 = ppuVar13;
          local_10c[0] = (undefined **)puVar11;
          std::locale::locale(alStack_128);
          local_144 = &PTR__stringbuf_00966ac8;
          local_120 = 0x10;
          local_11c = 0;
          local_118 = 0;
          local_114 = 0;
          local_110 = 0;
          poVar6 = std::operator<<((ostream *)&local_148,"ObjectTemplate.useAsBone ");
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,local_1d8);
          std::operator<<(poVar8,'/');
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,local_1d4);
          std::operator<<(poVar8,'/');
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_1d0);
          std::ios_base::getloc();
          local_244 = local_244 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(alStack_220,local_244);
          cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_220);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
          std::ostream::flush(poVar6);
          poVar6 = std::operator<<((ostream *)&local_148,"ObjectTemplate.setBoneOriginOffset ");
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,local_1cc);
          std::operator<<(poVar8,'/');
          poVar8 = (ostream *)std::ostream::operator<<(poVar6,local_1c8);
          std::operator<<(poVar8,'/');
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_1c4);
          std::ios_base::getloc();
          local_240 = local_240 & 0xffffff;
          pcVar7 = std::__use_facet<std::ctype<char>>(alStack_218,local_240);
          cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
          std::locale::~locale(alStack_218);
          poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
          std::ostream::flush(poVar6);
          std::ostringstream::str();
          puVar10 = local_1f4;
          uVar2 = local_1f8;
          if ((ulonglong)(LZCOUNT((uint)((byte)local_1fc >> 7)) << 0x20) >> 0x25 != 0) {
            puVar10 = auStack_1fb;
            uVar2 = (byte)local_1fc & 0x7f;
          }
          (**(code **)(*(int *)param_1 + 0x10))(param_1,puVar10,uVar2);
          std::string::~string(&local_1fc);
          local_144 = &PTR__stringbuf_00966ac8;
          local_148 = ppuVar13;
          local_10c[0] = (undefined **)puVar11;
          std::string::~string((string *)&local_118);
          local_144 = &PTR__streambuf_00966b08;
          std::locale::~locale(alStack_128);
          local_148 = (undefined **)puVar3;
          *(undefined **)((ostream *)&local_148 + *(int *)(puVar3 + -0xc)) = puVar4;
          local_10c[0] = &PTR__ios_00966b48;
          std::ios_base::~ios_base((ios_base *)local_10c);
        }
      }
      iVar14 = iVar14 + 1;
    }
    if ((local_58 & 0xff) != 0) {
      local_94[0] = &PTR__ios_00966b48;
      this_00 = (ios_base *)local_94;
      std::ostream::ostream((ostream *)local_d0,(streambuf *)&PTR_PTR_00966ab4);
      local_d0[1] = &PTR__streambuf_00966b08;
      local_d0[2] = (undefined **)0x0;
      local_d0[3] = (undefined **)0x0;
      local_d0[4] = (undefined **)0x0;
      local_d0[5] = (undefined **)0x0;
      local_d0[6] = (undefined **)0x0;
      local_d0[7] = (undefined **)0x0;
      local_d0[0] = ppuVar13;
      local_94[0] = (undefined **)puVar11;
      std::locale::locale(alStack_b0);
      local_d0[1] = &PTR__stringbuf_00966ac8;
      local_a8 = 0x10;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0;
      poVar6 = std::operator<<((ostream *)local_d0,"rem -------------------------------------");
      std::ios_base::getloc();
      local_23c = local_23c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_210,local_23c);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_210);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      std::ostringstream::str();
      if ((ulonglong)(LZCOUNT((uint)((byte)local_1f0 >> 7)) << 0x20) >> 0x25 != 0) {
        local_1ec = (byte)local_1f0 & 0x7f;
        local_1e8 = auStack_1ef;
      }
      (**(code **)(*(int *)param_1 + 0x10))(param_1,local_1e8,local_1ec);
      std::string::~string(&local_1f0);
      local_d0[1] = &PTR__stringbuf_00966ac8;
      local_d0[0] = ppuVar13;
      local_94[0] = (undefined **)puVar11;
      std::string::~string((string *)&local_a0);
      local_d0[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b0);
      local_d0[0] = (undefined **)PTR_PTR_00966ab4;
      *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
      local_94[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base(this_00);
    }
    local_1c0[1] = &PTR__stringbuf_00966ac8;
    local_1c0[0] = ppuVar13;
    local_184[0] = (undefined **)puVar11;
    std::string::~string((string *)&local_190);
    local_1c0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_1a0);
    local_1c0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_1c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_184[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_184);
    uVar5 = 1;
  }
  return uVar5;
}


