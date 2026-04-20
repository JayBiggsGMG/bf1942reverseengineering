/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::makeScript
 * Entry: 00219ae8
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::makeScript(dice::ref2::io::IStream*) const */

ulonglong __thiscall
dice::ref2::tool::ToolBenchmark::makeScript(ToolBenchmark *this,IStream *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar6;
  int iVar5;
  float *pfVar7;
  float *pfVar8;
  uint local_f0;
  uint local_ec;
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  float local_d8;
  float local_d4;
  float local_d0;
  string local_cc;
  undefined1 auStack_cb [3];
  uint local_c8;
  undefined1 *local_c4;
  undefined **local_c0 [8];
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  if (*(int *)(this + 0x1c) == 0) {
    uVar2 = 0;
  }
  else {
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
    local_98 = 0x10;
    local_c0[1] = &PTR__stringbuf_00966ac8;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    poVar3 = std::operator<<((ostream *)local_c0,"toolBenchmark.setActive 1");
    std::ios_base::getloc();
    local_f0 = (uint)local_f0._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_e8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    pfVar8 = *(float **)(this + 0x18);
    pfVar7 = pfVar8 + *(int *)(this + 0x1c) * 3;
    for (; pfVar8 != pfVar7; pfVar8 = pfVar8 + 3) {
      local_d8 = *pfVar8;
      local_d4 = pfVar8[1];
      local_d0 = pfVar8[2];
      poVar3 = std::operator<<((ostream *)local_c0,"toolBenchmark.addSplinePoint ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_d8);
      poVar3 = std::operator<<(poVar3,"/");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_d4);
      poVar3 = std::operator<<(poVar3,"/");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_d0);
      std::ios_base::getloc();
      local_ec = local_ec & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_e0,local_ec);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_e0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    std::ostringstream::str();
    uVar1 = local_c8;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_cc >> 7)) << 0x20) >> 0x25 != 0) {
      local_c8 = (byte)local_cc & 0x7f;
      local_c4 = auStack_cb;
      uVar1 = (byte)local_cc & 0x7f;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c4,local_c8);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar5) << 0x20) >> 0x25;
    std::string::~string(&local_cc);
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
  }
  return uVar2;
}


