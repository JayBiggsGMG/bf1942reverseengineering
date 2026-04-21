/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringTemplate::makeScript
 * Entry: 000571fc
 * Naming: semantic
 */


/* dice::ref2::world::SpringTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::SpringTemplate::makeScript(SpringTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar7;
  ulonglong uVar2;
  ostream *poVar3;
  ostream *poVar4;
  ctype *pcVar5;
  int iVar6;
  double dVar8;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  locale alStack_100 [8];
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  locale alStack_e8 [8];
  string local_e0;
  undefined1 auStack_df [3];
  uint local_dc;
  undefined1 *local_d8;
  undefined **local_d0 [8];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  cVar7 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  if (cVar7 == '\0') {
    uVar2 = 0;
  }
  else {
    local_94[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_d0,(streambuf *)&PTR_PTR_00966ab4);
    local_d0[2] = (undefined **)0x0;
    local_d0[0] = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_d0[1] = &PTR__streambuf_00966b08;
    local_d0[3] = (undefined **)0x0;
    local_d0[4] = (undefined **)0x0;
    local_d0[5] = (undefined **)0x0;
    local_d0[6] = (undefined **)0x0;
    local_d0[7] = (undefined **)0x0;
    std::locale::locale(alStack_b0);
    local_a4 = 0;
    local_d0[1] = &PTR__stringbuf_00966ac8;
    local_a8 = 0x10;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    if ((*(float *)(this + 400) != 0.0) || (*(float *)(this + 0x194) != 0.0)) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setPositionalFixation ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 400));
      std::operator<<(poVar4,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x194));
      std::operator<<(poVar4,'/');
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x198));
      std::ios_base::getloc();
      local_110 = local_110 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_100,local_110);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_100);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    if ((*(float *)(this + 0x19c) != 0.0) || (*(float *)(this + 0x1a0) != 1.0)) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setAxisFixation ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x19c));
      std::operator<<(poVar4,'/');
      poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x1a0));
      std::operator<<(poVar4,'/');
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x1a4));
      std::ios_base::getloc();
      local_10c = local_10c & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f8,local_10c);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_f8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    dVar8 = (double)*(float *)(this + 0x1ac);
    if (dVar8 != 1.0) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setStrength ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar8);
      std::ios_base::getloc();
      local_108 = local_108 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f0,local_108);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_f0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    dVar8 = (double)*(float *)(this + 0x1a8);
    if (dVar8 != 0.5) {
      poVar3 = std::operator<<((ostream *)local_d0,"ObjectTemplate.setDamping ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(float)dVar8);
      std::ios_base::getloc();
      local_104 = local_104 & 0xffffff;
      pcVar5 = std::__use_facet<std::ctype<char>>(alStack_e8,local_104);
      cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
      std::locale::~locale(alStack_e8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
      std::ostream::flush(poVar3);
    }
    std::ostringstream::str();
    uVar1 = local_dc;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_e0 >> 7)) << 0x20) >> 0x25 != 0) {
      local_dc = (byte)local_e0 & 0x7f;
      local_d8 = auStack_df;
      uVar1 = (byte)local_e0 & 0x7f;
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d8,local_dc);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar6) << 0x20) >> 0x25;
    std::string::~string(&local_e0);
    local_d0[0] = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_d0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a0);
    local_d0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
  }
  return uVar2;
}


