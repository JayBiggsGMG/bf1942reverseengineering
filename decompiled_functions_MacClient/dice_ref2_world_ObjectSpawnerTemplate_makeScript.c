/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::makeScript
 * Entry: 001529fc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::ObjectSpawnerTemplate::makeScript(ObjectSpawnerTemplate *this,IStream *param_1)

{
  uint uVar1;
  ObjectSpawnerTemplate *pOVar2;
  char cVar8;
  ulonglong uVar3;
  ostream *poVar4;
  ctype *pcVar5;
  ostream *poVar6;
  int iVar7;
  double dVar9;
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
  ObjectSpawnerTemplate *local_168 [2];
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
  undefined **local_a4 [41];
  
  local_a4[0] = &PTR__ios_00966b48;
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
  local_e0[1] = &PTR__stringbuf_00966ac8;
  local_b8 = 0x10;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  cVar8 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar8 == '\0') {
    local_e0[0] = &PTR__ostringstream_00966a6c;
    local_a4[0] = &PTR__ostringstream_00966a80;
    local_e0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_b0);
    local_e0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_c0);
    local_e0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((ostream *)local_e0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_a4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_a4);
    uVar3 = 0;
  }
  else {
    local_168[0] = *(ObjectSpawnerTemplate **)(this + 400);
    while (pOVar2 = local_168[0], local_168[0] != this + 0x18c) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.setObjectTemplate ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(uint *)(pOVar2 + 0xc));
      poVar4 = std::operator<<(poVar4," ");
      poVar4 = std::operator<<(poVar4,pOVar2 + 0x10);
      std::ios_base::getloc();
      local_1a0 = local_1a0 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_160,local_1a0);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_160);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_168);
    }
    dVar9 = (double)*(float *)(this + 0x194);
    if (dVar9 != 30.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.minSpawnDelay ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar9);
      std::ios_base::getloc();
      local_19c = local_19c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_158,local_19c);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_158);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    dVar9 = (double)*(float *)(this + 0x198);
    if (dVar9 != 60.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.maxSpawnDelay ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar9);
      std::ios_base::getloc();
      local_198 = local_198 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_150,local_198);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_150);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (this[0x1a8] == (ObjectSpawnerTemplate)0x1) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.spawnDelayAtStart 1");
      std::ios_base::getloc();
      local_194 = local_194 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_148,local_194);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_148);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    dVar9 = (double)*(float *)(this + 0x19c);
    if (dVar9 != 30.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.TimeToLive ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar9);
      std::ios_base::getloc();
      local_190 = local_190 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_140,local_190);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_140);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    dVar9 = (double)*(float *)(this + 0x1a0);
    if (dVar9 != 100.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.Distance ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar9);
      std::ios_base::getloc();
      local_18c = local_18c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_138,local_18c);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_138);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    iVar7 = *(int *)(this + 0x1ac);
    if (iVar7 != -1) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.nrOfObjectToSpawn ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar7);
      std::ios_base::getloc();
      local_188 = local_188 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_130,local_188);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_130);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    uVar1 = *(uint *)(this + 0x1b0);
    if (uVar1 != 1) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.maxNrOfObjectSpawned ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar1);
      std::ios_base::getloc();
      local_184 = local_184 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_128,local_184);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_128);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    dVar9 = (double)*(float *)(this + 0x1b4);
    if (dVar9 != 5.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.radius ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar9);
      std::ios_base::getloc();
      local_180 = local_180 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_120,local_180);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_120);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    dVar9 = (double)*(float *)(this + 0x1b8);
    if (dVar9 != 0.0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.useButtonRadius ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,(float)dVar9);
      std::ios_base::getloc();
      local_17c = local_17c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_118,local_17c);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_118);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (((*(float *)(this + 0x1bc) != 0.0) || (*(float *)(this + 0x1c0) != 0.0)) ||
       (*(float *)(this + 0x1c4) != 0.0)) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.spawnOffset ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1bc));
      std::operator<<(poVar6,'/');
      poVar6 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1c0));
      std::operator<<(poVar6,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(float *)(this + 0x1c4));
      std::ios_base::getloc();
      local_178 = local_178 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_110,local_178);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_110);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    uVar1 = *(uint *)(this + 0x1a4);
    if (uVar1 != 0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.team ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar1);
      std::ios_base::getloc();
      local_174 = local_174 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_108,local_174);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_108);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (this[0x1cc] != (ObjectSpawnerTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.holdObject 1");
      std::ios_base::getloc();
      local_170 = local_170 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_100,local_170);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_100);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    if (this[0x1cd] != (ObjectSpawnerTemplate)0x0) {
      poVar4 = std::operator<<((ostream *)local_e0,"ObjectTemplate.teamOnVehicle 1");
      std::ios_base::getloc();
      local_16c = local_16c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f8,local_16c);
      cVar8 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_f8);
      poVar4 = (ostream *)std::ostream::put(poVar4,cVar8);
      std::ostream::flush(poVar4);
    }
    std::ostringstream::str();
    uVar1 = local_ec;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_f0 >> 7)) << 0x20) >> 0x25 != 0) {
      local_ec = (byte)local_f0 & 0x7f;
      local_e8 = auStack_ef;
      uVar1 = (byte)local_f0 & 0x7f;
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_e8,local_ec);
    uVar3 = (ulonglong)(LZCOUNT(uVar1 - iVar7) << 0x20) >> 0x25;
    std::string::~string(&local_f0);
    local_e0[0] = &PTR__ostringstream_00966a6c;
    local_a4[0] = &PTR__ostringstream_00966a80;
    local_e0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_b0);
    local_e0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_c0);
    local_e0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_e0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_a4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_a4);
  }
  return uVar3;
}


