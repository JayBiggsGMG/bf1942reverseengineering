/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::makeScript
 * Entry: 002efff8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::geom::PatchTerrainTemplate::makeScript(PatchTerrainTemplate *this,IStream *param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ostream *poVar4;
  ctype *pcVar5;
  char cVar8;
  ostream *poVar6;
  int iVar7;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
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
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  locale alStack_d8 [8];
  string local_d0;
  undefined1 auStack_cf [3];
  uint local_cc;
  undefined1 *local_c8;
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  lVar2 = (longlong)(int)this;
  local_84[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_c0,(streambuf *)&PTR_PTR_00966ab4);
  local_c0[2] = (undefined **)0x0;
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__streambuf_00966b08;
  local_c0[3] = (undefined **)0x0;
  local_c0[4] = (undefined **)0x0;
  local_c0[5] = (undefined **)0x0;
  local_c0[6] = (undefined **)0x0;
  local_c0[7] = (undefined **)0x0;
  std::locale::locale(alStack_a0);
  local_94 = 0;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  local_98 = 0x10;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  uVar3 = (**(code **)(*(int *)this + 0x14))(lVar2);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.create PatchTerrain ");
  poVar4 = std::operator<<(poVar4,uVar3);
  std::ios_base::getloc();
  local_1a0 = (uint)local_1a0._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_158,local_1a0);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_158);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.file ");
  poVar4 = std::operator<<(poVar4,lVar2 + 0x1c);
  std::ios_base::getloc();
  local_19c = (uint)local_19c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_150,local_19c);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_150);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.materialMap ");
  poVar4 = std::operator<<(poVar4,lVar2 + 0x28);
  std::ios_base::getloc();
  local_198 = (uint)local_198._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_148,local_198);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_148);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.materialSize ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(this + 0x34));
  std::ios_base::getloc();
  local_194 = (uint)local_194._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_140,local_194);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_140);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.texBaseName ");
  poVar4 = std::operator<<(poVar4,lVar2 + 0x38);
  std::ios_base::getloc();
  local_190 = (uint)local_190._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_138,local_190);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_138);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.detailTexName ");
  poVar4 = std::operator<<(poVar4,lVar2 + 0x44);
  std::ios_base::getloc();
  local_18c = (uint)local_18c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_130,local_18c);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_130);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.detailTexScale ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x50));
  std::ios_base::getloc();
  local_188 = (uint)local_188._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_128,local_188);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_128);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.texOffsetX ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(this + 0x54));
  std::ios_base::getloc();
  local_184 = (uint)local_184._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_120,local_184);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_120);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.texOffsetY ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(this + 0x58));
  std::ios_base::getloc();
  local_180 = (uint)local_180._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_118,local_180);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_118);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.targetTriCount ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(this + 0x5c));
  std::ios_base::getloc();
  local_17c = (uint)local_17c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_110,local_17c);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_110);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.worldSize ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x60));
  std::ios_base::getloc();
  local_178 = (uint)local_178._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_108,local_178);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_108);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.yScale ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 100));
  std::ios_base::getloc();
  local_174 = (uint)local_174._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_100,local_174);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_100);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.waterLevel ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x68));
  std::ios_base::getloc();
  local_170 = (uint)local_170._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f8,local_170);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_f8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.waveHeight ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x6c));
  std::ios_base::getloc();
  local_16c = (uint)local_16c._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f0,local_16c);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_f0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.waterTexName ");
  poVar4 = std::operator<<(poVar4,lVar2 + 0x70);
  std::ios_base::getloc();
  local_168 = (uint)local_168._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e8,local_168);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_e8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.waterTexScale ");
  poVar6 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x7c));
  std::operator<<(poVar6,'/');
  poVar6 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x80));
  std::operator<<(poVar6,'/');
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x84));
  std::ios_base::getloc();
  local_164 = (uint)local_164._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e0,local_164);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_e0);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  poVar4 = std::operator<<((ostream *)local_c0,"GeometryTemplate.seaFloorLevel ");
  poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x88));
  std::ios_base::getloc();
  local_160 = (uint)local_160._1_3_;
  pcVar5 = std::__use_facet<std::ctype<char>>(alStack_d8,local_160);
  cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
  std::locale::~locale(alStack_d8);
  poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
  std::ostream::flush(poVar4);
  std::ostringstream::str();
  uVar1 = local_cc;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_d0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_cc = (byte)local_d0 & 0x7f;
    local_c8 = auStack_cf;
    uVar1 = (byte)local_d0 & 0x7f;
  }
  iVar7 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c8,local_cc);
  std::string::~string(&local_d0);
  local_c0[0] = &PTR__ostringstream_00966a6c;
  local_84[0] = &PTR__ostringstream_00966a80;
  local_c0[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_90);
  local_c0[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a0);
  local_c0[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_84[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_84);
  return (ulonglong)(LZCOUNT(uVar1 - iVar7) << 0x20) >> 0x25;
}


