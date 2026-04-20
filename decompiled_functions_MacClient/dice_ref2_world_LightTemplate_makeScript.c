/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LightTemplate::makeScript
 * Entry: 0008e620
 * Naming: semantic
 */


/* dice::ref2::world::LightTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::LightTemplate::makeScript(LightTemplate *this,IStream *param_1)

{
  uint uVar1;
  char cVar7;
  ulonglong uVar2;
  ostream *poVar3;
  ostream *poVar4;
  ctype *pcVar5;
  int iVar6;
  uint local_d0;
  locale alStack_c8 [8];
  string local_c0;
  undefined1 auStack_bf [3];
  uint local_bc;
  undefined1 *local_b8;
  undefined **local_b0 [8];
  locale alStack_90 [8];
  undefined1 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined **local_74 [29];
  
  local_74[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_b0,(streambuf *)&PTR_PTR_00966ab4);
  local_b0[2] = (undefined **)0x0;
  local_b0[0] = &PTR__ostringstream_00966a6c;
  local_74[0] = &PTR__ostringstream_00966a80;
  local_b0[1] = &PTR__streambuf_00966b08;
  local_b0[3] = (undefined **)0x0;
  local_b0[4] = (undefined **)0x0;
  local_b0[5] = (undefined **)0x0;
  local_b0[6] = (undefined **)0x0;
  local_b0[7] = (undefined **)0x0;
  std::locale::locale(alStack_90);
  local_84 = 0;
  local_b0[1] = &PTR__stringbuf_00966ac8;
  local_88 = 0x10;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  cVar7 = SimpleObjectTemplate::makeScript((SimpleObjectTemplate *)this,param_1);
  if (cVar7 == '\0') {
    local_b0[0] = &PTR__ostringstream_00966a6c;
    local_74[0] = &PTR__ostringstream_00966a80;
    local_b0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_80);
    local_b0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_90);
    local_b0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_b0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_74[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_74);
    uVar2 = 0;
  }
  else {
    poVar3 = std::operator<<((ostream *)local_b0,"ObjectTemplate.setAmbient ");
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x17c));
    std::operator<<(poVar4,'/');
    poVar4 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x180));
    std::operator<<(poVar4,'/');
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)(this + 0x184));
    std::ios_base::getloc();
    local_d0 = (uint)local_d0._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_c8,local_d0);
    cVar7 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_c8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar7);
    std::ostream::flush(poVar3);
    std::ostringstream::str();
    uVar1 = local_bc;
    if ((ulonglong)(LZCOUNT((uint)((byte)local_c0 >> 7)) << 0x20) >> 0x25 != 0) {
      local_bc = (byte)local_c0 & 0x7f;
      local_b8 = auStack_bf;
      uVar1 = (byte)local_c0 & 0x7f;
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_b8,local_bc);
    uVar2 = (ulonglong)(LZCOUNT(uVar1 - iVar6) << 0x20) >> 0x25;
    std::string::~string(&local_c0);
    local_b0[0] = &PTR__ostringstream_00966a6c;
    local_74[0] = &PTR__ostringstream_00966a80;
    local_b0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_80);
    local_b0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_90);
    local_b0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_b0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_74[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_74);
  }
  return uVar2;
}


