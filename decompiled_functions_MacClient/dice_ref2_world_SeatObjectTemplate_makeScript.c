/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObjectTemplate::makeScript
 * Entry: 0015e0a0
 * Naming: semantic
 */


/* dice::ref2::world::SeatObjectTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::SeatObjectTemplate::makeScript(SeatObjectTemplate *this,IStream *param_1)

{
  char cVar5;
  ulonglong uVar1;
  ostream *poVar2;
  ctype *pcVar3;
  int iVar4;
  uint uVar6;
  uint uVar7;
  uint local_100;
  uint local_fc;
  uint local_f8;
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
  
  cVar5 = BundleTemplate::makeScript((BundleTemplate *)this,param_1);
  if (cVar5 == '\0') {
    uVar1 = 0;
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
    local_c8[1] = &PTR__stringbuf_00966ac8;
    local_a0 = 0x10;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    if (*(int *)(this + 0x198) != 0) {
      uVar6 = 0;
      uVar7 = 0;
      while ((int)uVar6 < 0x20) {
        uVar6 = 1 << (uVar7 & 0x3f);
        if ((*(uint *)(this + 0x198) & uVar6) != 0) {
          poVar2 = std::operator<<((ostream *)local_c8,"ObjectTemplate.seatFlags ");
          poVar2 = (ostream *)world::operator<<(poVar2,uVar6);
          std::ios_base::getloc();
          local_100 = local_100 & 0xffffff;
          pcVar3 = std::__use_facet<std::ctype<char>>(alStack_f0,local_100);
          cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
          std::locale::~locale(alStack_f0);
          poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
          std::ostream::flush(poVar2);
        }
        uVar7 = uVar7 + 1;
      }
    }
    if (((ulonglong)(byte)this[0x19c] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)this[0x19c] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(this + 0x1a0);
    }
    if (uVar1 != 0) {
      poVar2 = std::operator<<((ostream *)local_c8,"ObjectTemplate.seatAnimationUpperBody ");
      poVar2 = std::operator<<(poVar2,(longlong)(int)this + 0x19c);
      std::ios_base::getloc();
      local_fc = local_fc & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e8,local_fc);
      cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_e8);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
      std::ostream::flush(poVar2);
    }
    if (((ulonglong)(byte)this[0x1a8] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)this[0x1a8] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(this + 0x1ac);
    }
    if (uVar1 != 0) {
      poVar2 = std::operator<<((ostream *)local_c8,"ObjectTemplate.seatAnimationLowerBody ");
      poVar2 = std::operator<<(poVar2,(longlong)(int)this + 0x1a8);
      std::ios_base::getloc();
      local_f8 = local_f8 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e0,local_f8);
      cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_e0);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
      std::ostream::flush(poVar2);
    }
    std::ostringstream::str();
    uVar6 = local_d4;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_d8 >> 7)) << 0x20) >> 0x25 != 0) {
      local_d4 = (byte)local_d8 & 0x7f;
      local_d0 = auStack_d7;
      uVar6 = (byte)local_d8 & 0x7f;
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d0,local_d4);
    uVar1 = (ulonglong)(LZCOUNT(uVar6 - iVar4) << 0x20) >> 0x25;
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
  return uVar1;
}


