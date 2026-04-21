/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::makeScript
 * Entry: 0007b1e0
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::CompareLodSelectorTemplate::makeScript
          (CompareLodSelectorTemplate *this,IStream *param_1)

{
  undefined8 uVar1;
  ostream *poVar2;
  int iVar3;
  uint uVar4;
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
  uVar1 = (**(code **)(*(int *)this + 0x14))(this);
  poVar2 = std::operator<<((ostream *)local_c0,"LodSelectorTemplate.create CompareSelector ");
  poVar2 = std::operator<<(poVar2,uVar1);
  std::operator<<(poVar2,"\r\n");
  iVar3 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x1c); uVar4 = uVar4 + 1) {
    poVar2 = std::operator<<((ostream *)local_c0,"LodSelectorTemplate.addLodComparison ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(*(int *)(this + 0x18) + iVar3));
    std::operator<<(poVar2,"\r\n");
    iVar3 = iVar3 + 4;
  }
  std::ostringstream::str();
  uVar4 = local_cc;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_d0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_cc = (byte)local_d0 & 0x7f;
    local_c8 = auStack_cf;
    uVar4 = (byte)local_d0 & 0x7f;
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_c8,local_cc);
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
  return (ulonglong)(LZCOUNT(uVar4 - iVar3) << 0x20) >> 0x25;
}


