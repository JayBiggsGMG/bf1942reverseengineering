/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileTemplate::makeScript
 * Entry: 0015d08c
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::ProjectileTemplate::makeScript(ProjectileTemplate *this,IStream *param_1)

{
  ProjectileTemplate PVar1;
  uint uVar2;
  char cVar7;
  ulonglong uVar3;
  ostream *poVar4;
  ctype *pcVar5;
  int iVar6;
  double dVar8;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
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
  
  cVar7 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  if (cVar7 == '\0') {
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
    poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.timeToLive ");
    poVar4 = (ostream *)ref2::operator<<(poVar4,(RandomDistribution *)(this + 0x1cc));
    std::ios_base::getloc();
    local_180 = (uint)local_180._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_148,local_180);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_148);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
    std::ostream::flush(poVar4);
    if (((ulonglong)(byte)this[0x1ac] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)this[0x1ac] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 0x1b0);
    }
    if (uVar3 != 0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.endEffectTemplate ");
      poVar4 = std::operator<<(poVar4,(longlong)(int)this + 0x1ac);
      std::ios_base::getloc();
      local_17c = local_17c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_140,local_17c);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_140);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    dVar8 = (double)*(float *)(this + 0x1a4);
    if ((dVar8 < 1.0) || (1.0 < dVar8)) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.gravityModifier ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar8);
      std::ios_base::getloc();
      local_178 = local_178 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_138,local_178);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_138);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    iVar6 = *(int *)(this + 0x1a0);
    if (iVar6 != 0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.damageType ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar6);
      std::ios_base::getloc();
      local_174 = local_174 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_130,local_174);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_130);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.material ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(this + 0xc0));
    std::ios_base::getloc();
    local_170 = (uint)local_170._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_128,local_170);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_128);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
    std::ostream::flush(poVar4);
    poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.material2 ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(this + 0x208));
    std::ios_base::getloc();
    local_16c = (uint)local_16c._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_120,local_16c);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_120);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
    std::ostream::flush(poVar4);
    dVar8 = (double)*(float *)(this + 0x1e0);
    if (dVar8 != 10.0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.radius ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar8);
      std::ios_base::getloc();
      local_168 = local_168 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_118,local_168);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_118);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    PVar1 = this[0x1fa];
    if (PVar1 != (ProjectileTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.invisible ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,PVar1);
      std::ios_base::getloc();
      local_164 = local_164 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_110,local_164);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_110);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    PVar1 = this[0x1f9];
    if (PVar1 != (ProjectileTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.stopAtEndEffect ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,PVar1);
      std::ios_base::getloc();
      local_160 = local_160 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_108,local_160);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_108);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    if (this[0x1f7] == (ProjectileTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.dieAfterColl ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,0);
      std::ios_base::getloc();
      local_15c = local_15c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_100,local_15c);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_100);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    PVar1 = this[0x1f5];
    if (PVar1 != (ProjectileTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.hasOnTimeEffect ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,PVar1);
      std::ios_base::getloc();
      local_158 = local_158 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f8,local_158);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_f8);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    PVar1 = this[500];
    if (PVar1 != (ProjectileTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.hasCollisionEffect ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,PVar1);
      std::ios_base::getloc();
      local_154 = local_154 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f0,local_154);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_f0);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    if (this[0x1fc] == (ProjectileTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.detonateOnWaterCollision ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,0);
      std::ios_base::getloc();
      local_150 = local_150 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e8,local_150);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_e8);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    dVar8 = (double)*(float *)(this + 0x1a8);
    if (0.0 <= dVar8) {
      poVar4 = std::operator<<((ostream *)local_c8,"ObjectTemplate.explodeNearEnemyDistance ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar8);
      std::ios_base::getloc();
      local_14c = local_14c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e0,local_14c);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_e0);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar7);
      std::ostream::flush(poVar4);
    }
    std::ostringstream::str();
    uVar2 = local_d4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_d8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_d4 = (byte)local_d8 & 0x7f;
      local_d0 = auStack_d7;
      uVar2 = (byte)local_d8 & 0x7f;
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d0,local_d4);
    uVar3 = (ulonglong)(LZCOUNT(uVar2 - iVar6) << 0x20) >> 0x25;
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
  }
  return uVar3;
}


