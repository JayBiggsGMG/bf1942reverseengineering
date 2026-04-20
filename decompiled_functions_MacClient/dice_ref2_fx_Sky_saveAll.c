/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::saveAll
 * Entry: 003579b0
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::saveAll(std::string const&) */

undefined8 __thiscall dice::ref2::fx::Sky::saveAll(Sky *this,string *param_1)

{
  uint uVar1;
  CloudLayer *this_00;
  ulonglong uVar2;
  ostream *poVar4;
  ctype *pcVar5;
  char cVar9;
  undefined4 *puVar6;
  int *piVar7;
  ostream *poVar8;
  undefined8 uVar3;
  ulonglong uVar10;
  undefined4 *puVar11;
  int iVar12;
  ulonglong uVar13;
  double dVar14;
  string *psStack0000001c;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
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
  string local_f0;
  undefined1 auStack_ef [3];
  uint local_ec;
  undefined1 *local_e8;
  undefined **local_e0 [8];
  locale alStack_c0 [8];
  undefined1 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined **local_a4 [15];
  undefined **local_68;
  
  if (this[0x3c] == (Sky)0x0) {
    return 0;
  }
  local_68 = &PTR__ios_00966b48;
  local_a4[0] = &PTR__ios_00966b48;
  uVar10 = ZEXT48(&PTR_PTR_00966ab4);
  psStack0000001c = param_1;
  std::ostream::ostream((ostream *)local_e0,(streambuf *)&PTR_PTR_00966ab4);
  local_e0[2] = (undefined **)0x0;
  local_e0[0] = &PTR__ostringstream_00966a6c;
  local_a4[0] = &PTR__ostringstream_00966a80;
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
  poVar4 = std::operator<<((ostream *)local_e0,"rem\nrem *** Sky ***\nrem");
  std::ios_base::getloc();
  local_190 = (uint)local_190._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_158,local_190);
  cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_158);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_e0,"Sky.initSky");
  std::ios_base::getloc();
  local_18c = (uint)local_18c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_150,local_18c);
  cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_150);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
  std::ostream::flush(poVar4);
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*this & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(this + 4);
  }
  if (uVar2 != 0) {
    poVar4 = std::operator<<((ostream *)local_e0,"Sky.setTexture ");
    poVar4 = std::operator<<(poVar4,(longlong)(int)this);
    std::ios_base::getloc();
    local_188 = local_188 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_148,local_188);
    cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_148);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
    std::ostream::flush(poVar4);
  }
  poVar4 = std::operator<<((ostream *)local_e0,"Sky.setRotAngle ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x28));
  std::ios_base::getloc();
  local_184 = (uint)local_184._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_140,local_184);
  cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_140);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
  std::ostream::flush(poVar4);
  puVar6 = operator_new__(*(int *)(this + 0x14) << 2);
  uVar1 = *(uint *)(this + 0x14);
  uVar2 = (ulonglong)uVar1;
  iVar12 = *(int *)(this + 0x18);
  piVar7 = puVar6 + uVar1;
  if (0 < (int)uVar1) {
    uVar13 = (ulonglong)(uVar1 >> 3);
    if (uVar13 != 0) {
      do {
        piVar7[-1] = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        piVar7[-2] = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        piVar7[-3] = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        piVar7[-4] = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        piVar7[-5] = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        piVar7[-6] = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        piVar7[-7] = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        piVar7 = piVar7 + -8;
        *piVar7 = iVar12;
        iVar12 = *(int *)(iVar12 + 0x7c);
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      uVar2 = uVar2 & 7;
      if ((uVar1 & 7) == 0) goto LAB_00357d04;
    }
    do {
      piVar7 = piVar7 + -1;
      *piVar7 = iVar12;
      iVar12 = *(int *)(iVar12 + 0x7c);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
LAB_00357d04:
  iVar12 = 0;
  puVar11 = puVar6;
  while( true ) {
    piVar7 = (int *)uVar10;
    if (*(int *)(this + 0x14) <= iVar12) break;
    this_00 = (CloudLayer *)*puVar11;
    poVar4 = std::operator<<((ostream *)local_e0,"Sky.addCloud");
    std::ios_base::getloc();
    local_180 = local_180 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_138,local_180);
    cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_138);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
    std::ostream::flush(poVar4);
    poVar4 = std::operator<<((ostream *)local_e0,"rem\nrem *** ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar12);
    poVar4 = std::operator<<(poVar4,".Cloud \'");
    poVar4 = std::operator<<(poVar4,this_00);
    poVar4 = std::operator<<(poVar4,"\' ***\nrem");
    std::ios_base::getloc();
    local_17c = local_17c & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_130,local_17c);
    cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_130);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
    std::ostream::flush(poVar4);
    CloudLayer::save(this_00,(ostringstream *)local_e0);
    puVar11 = puVar11 + 1;
    iVar12 = iVar12 + 1;
  }
  if (*(int *)(this + 0x14) != 0) {
    poVar4 = std::operator<<((ostream *)local_e0,"Sky.changeOfsCloudHeight ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1c));
    std::ios_base::getloc();
    local_178 = local_178 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_128,local_178);
    cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_128);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
    std::ostream::flush(poVar4);
    poVar4 = std::operator<<((ostream *)local_e0,"Sky.changeOfsCloudDist ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x20));
    std::ios_base::getloc();
    local_174 = local_174 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_120,local_174);
    cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_120);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
    std::ostream::flush(poVar4);
    poVar4 = std::operator<<((ostream *)local_e0,"Sky.setCloudFog ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(this + 0x10));
    std::ios_base::getloc();
    local_170 = local_170 & 0xffffff;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_118,local_170);
    cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_118);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
    std::ostream::flush(poVar4);
    dVar14 = (double)*(float *)(this + 0x4c);
    if (dVar14 != 0.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"Sky.changeOfsRndTexPos ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar14);
      std::ios_base::getloc();
      local_16c = local_16c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_110,local_16c);
      cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_110);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
      std::ostream::flush(poVar4);
    }
    dVar14 = (double)*(float *)(this + 0x24);
    if (dVar14 != 0.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"Sky.changeOfsSkyHeight ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar14);
      std::ios_base::getloc();
      local_168 = local_168 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_108,local_168);
      cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_108);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
      std::ostream::flush(poVar4);
    }
    if (*(int *)(this + 0x38) != 0) {
      poVar4 = std::operator<<((ostream *)local_e0,"Sky.setSun ");
      poVar4 = std::operator<<(poVar4,(longlong)(int)this + 0x40);
      std::ios_base::getloc();
      local_164 = local_164 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_100,local_164);
      cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_100);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
      std::ostream::flush(poVar4);
      poVar4 = std::operator<<((ostream *)local_e0,"Sky.setSunLightDirectionVec ");
      poVar8 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x2c));
      std::operator<<(poVar8,'/');
      poVar8 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x30));
      std::operator<<(poVar8,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x34));
      std::ios_base::getloc();
      local_160 = local_160 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f8,local_160);
      cVar9 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_f8);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar9);
      std::ostream::flush(poVar4);
    }
  }
  operator_delete__(puVar6);
  std::ostringstream::str();
  if ((ulonglong)(LZCOUNT((uint)((byte)local_f0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_ec = (byte)local_f0 & 0x7f;
    local_e8 = auStack_ef;
  }
  uVar3 = (**(code **)(*io::fileManager + 0x24))
                    (io::fileManager,psStack0000001c,local_e8,local_ec,1);
  std::string::~string(&local_f0);
  local_e0[0] = &PTR__ostringstream_00966a6c;
  local_a4[0] = &PTR__ostringstream_00966a80;
  local_e0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_b0);
  local_e0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_c0);
  local_e0[0] = (undefined **)*piVar7;
  *(undefined **)((int)local_e0 + (int)local_e0[0][-3]) = PTR_PTR_00966ab8;
  local_a4[0] = local_68;
  std::ios_base::~ios_base((ios_base *)local_a4);
  return uVar3;
}


