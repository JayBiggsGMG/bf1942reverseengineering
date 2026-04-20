/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::makeScript
 * Entry: 0007c21c
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::makeScript(dice::ref2::io::IStream*) */

ulonglong __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::makeScript
          (DistCompareLodSelectorTemplate *this,IStream *param_1)

{
  undefined8 uVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar5;
  int iVar4;
  uint uVar6;
  double dVar7;
  uint local_f0;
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
  uVar1 = (**(code **)(*(int *)this + 0x14))(this);
  poVar2 = std::operator<<((ostream *)local_d0,"\n\nrem *** ");
  poVar2 = std::operator<<(poVar2,uVar1);
  std::operator<<(poVar2," ***\n");
  uVar1 = (**(code **)(*(int *)this + 0x14))(this);
  poVar2 = std::operator<<((ostream *)local_d0,"LodSelectorTemplate.create DistCompareSelector ");
  poVar2 = std::operator<<(poVar2,uVar1);
  std::ios_base::getloc();
  local_f0 = (uint)local_f0._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
  cVar5 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_e8);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar5);
  std::ostream::flush(poVar2);
  dVar7 = (double)*(float *)(this + 0x30);
  if (dVar7 != 0.0) {
    poVar2 = std::operator<<((ostream *)local_d0,"LodSelectorTemplate.addLodDistance ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,(float)dVar7);
    std::operator<<(poVar2,"\r\n");
  }
  iVar4 = 0;
  for (uVar6 = 0; uVar6 < *(uint *)(this + 0x1c); uVar6 = uVar6 + 1) {
    poVar2 = std::operator<<((ostream *)local_d0,"LodSelectorTemplate.addLodComparison ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(float *)(*(int *)(this + 0x18) + iVar4));
    std::operator<<(poVar2,"\r\n");
    iVar4 = iVar4 + 4;
  }
  std::ostringstream::str();
  uVar6 = local_dc;
  if ((ulonglong)(LZCOUNT((uint)((byte)local_e0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_dc = (byte)local_e0 & 0x7f;
    local_d8 = auStack_df;
    uVar6 = (byte)local_e0 & 0x7f;
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0x10))(param_1,local_d8,local_dc);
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
  return (ulonglong)(LZCOUNT(uVar6 - iVar4) << 0x20) >> 0x25;
}


