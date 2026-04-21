/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleSoundTemplate::makeScript
 * Entry: 0019c924
 * Naming: semantic
 */


/* dice::ref2::world::SimpleSoundTemplate::makeScript(dice::ref2::io::IStream*, std::string const&)
    */

ulonglong __thiscall
dice::ref2::world::SimpleSoundTemplate::makeScript
          (SimpleSoundTemplate *this,IStream *param_1,string *param_2)

{
  uint uVar1;
  string *this_00;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar5;
  int iVar4;
  ulong uVar6;
  SimpleSoundTemplate *pSVar7;
  uint local_100;
  uint local_fc;
  locale alStack_f8 [8];
  locale alStack_f0 [8];
  string local_e8 [12];
  string local_dc [12];
  string local_d0;
  undefined1 auStack_cf [3];
  uint local_cc;
  undefined1 *local_c8;
  string asStack_c4 [12];
  undefined **local_b8 [8];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  local_7c[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_b8,(streambuf *)&PTR_PTR_00966ab4);
  local_b8[2] = (undefined **)0x0;
  local_b8[0] = &PTR__ostringstream_00966a6c;
  local_7c[0] = &PTR__ostringstream_00966a80;
  local_b8[1] = &PTR__streambuf_00966b08;
  local_b8[3] = (undefined **)0x0;
  local_b8[4] = (undefined **)0x0;
  local_b8[5] = (undefined **)0x0;
  local_b8[6] = (undefined **)0x0;
  local_b8[7] = (undefined **)0x0;
  std::locale::locale(alStack_98);
  local_8c = 0;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  local_90 = 0x10;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  pSVar7 = *(SimpleSoundTemplate **)(this + 0x18);
  this_00 = (string *)(**(code **)(*objectTemplateManager + 0x54))(objectTemplateManager,param_2);
  if (((ulonglong)(byte)*this_00 << 0x20) >> 0x27 == 0) {
    uVar6 = (byte)*this_00 & 0x7f;
  }
  else {
    uVar6 = *(ulong *)(this_00 + 4);
  }
  std::string::find_last_of(this_00,"/",uVar6);
  std::string::substr((ulong)local_e8,(ulong)this_00);
  if ((this[0xc] != (SimpleSoundTemplate)0x0) && (pSVar7 != this + 0x14)) {
    poVar2 = std::operator<<((ostream *)local_b8,"ObjectTemplate.setAttachToListener 1");
    std::ios_base::getloc();
    local_100 = local_100 & 0xffffff;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_f8,local_100);
    cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_f8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
    std::ostream::flush(poVar2);
  }
  while (pSVar7 != this + 0x14) {
    std::string::string(local_dc,(string *)(pSVar7 + 8));
    std::string::substr((ulong)asStack_c4,(ulong)local_dc);
    poVar2 = std::operator<<((ostream *)local_b8,"ObjectTemplate.loadSoundScript ");
    poVar2 = std::operator<<(poVar2,asStack_c4);
    std::ios_base::getloc();
    local_fc = local_fc & 0xffffff;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_f0,local_fc);
    cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_f0);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
    std::ostream::flush(poVar2);
    std::string::~string(asStack_c4);
    pSVar7 = *(SimpleSoundTemplate **)(pSVar7 + 4);
    std::string::~string(local_dc);
  }
  std::ostringstream::str();
  uVar1 = local_cc;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_d0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_cc = (byte)local_d0 & 0x7f;
    local_c8 = auStack_cf;
    uVar1 = (byte)local_d0 & 0x7f;
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c8,local_cc);
  std::string::~string(&local_d0);
  std::string::~string(local_e8);
  local_b8[0] = &PTR__ostringstream_00966a6c;
  local_7c[0] = &PTR__ostringstream_00966a80;
  local_b8[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_88);
  local_b8[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_98);
  local_b8[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_b8 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_7c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_7c);
  return (ulonglong)(LZCOUNT(uVar1 - iVar4) << 0x20) >> 0x25;
}


