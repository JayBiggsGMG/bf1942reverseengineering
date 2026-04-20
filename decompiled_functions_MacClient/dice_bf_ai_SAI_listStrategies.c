/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::listStrategies
 * Entry: 00627d6c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::listStrategies() */

void dice::bf::ai::SAI::listStrategies(void)

{
  Strategy *this;
  undefined8 uVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar4;
  int in_r4;
  uint uVar5;
  int iVar6;
  uint local_d0;
  locale alStack_c8 [8];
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
  iVar6 = 0;
  local_98 = 0x10;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  for (uVar5 = 0; uVar5 < *(uint *)(in_r4 + 0x118); uVar5 = uVar5 + 1) {
    this = *(Strategy **)(*(int *)(in_r4 + 0x114) + iVar6 + 0x10);
    if (this != (Strategy *)0x0) {
      uVar1 = Strategy::getName(this);
      poVar2 = (ostream *)std::ostream::operator<<((ostream *)local_c0,uVar5);
      poVar2 = std::operator<<(poVar2," ");
      poVar2 = std::operator<<(poVar2,uVar1);
      std::ios_base::getloc();
      local_d0 = local_d0 & 0xffffff;
      pcVar3 = std::__use_facet<std::ctype<char>>(alStack_c8,local_d0);
      cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
      std::locale::~locale(alStack_c8);
      poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
      std::ostream::flush(poVar2);
    }
    iVar6 = iVar6 + 0x14;
  }
  std::ostringstream::str();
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
  return;
}


