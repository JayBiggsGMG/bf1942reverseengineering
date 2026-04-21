/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::createMaps
 * Entry: 00729ca4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::createMaps(unsigned int) */

void dice::bf::ai::AIPathfinding::createMaps(uint param_1)

{
  undefined *puVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar4;
  int *in_r4;
  int in_r5;
  uint local_f0;
  uint local_ec;
  locale alStack_e8 [8];
  locale alStack_e0 [8];
  string asStack_d8 [12];
  string asStack_cc [12];
  undefined **local_c0 [2];
  undefined **local_b8;
  undefined **local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  local_7c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_c0,(streambuf *)&PTR_PTR_0096832c);
  local_b0 = 0;
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_b8 = &PTR__stringstream_009682a4;
  local_b4 = &PTR__streambuf_00966b08;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  std::locale::locale(alStack_98);
  local_8c = 0;
  local_b4 = &PTR__stringbuf_00966ac8;
  local_90 = 0x18;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  poVar2 = std::operator<<((ostream *)&local_b8,"Loading maps for ");
  poVar2 = std::operator<<(poVar2,*(undefined4 *)(in_r4[8] + in_r5 * 4));
  std::ios_base::getloc();
  local_f0 = (uint)local_f0._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
  cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_e8);
  poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
  std::ostream::flush(poVar2);
  (**(code **)(*in_r4 + 0x10c))(asStack_d8,in_r4,in_r5);
  std::operator<<((ostream *)&local_b8,asStack_d8);
  std::string::~string(asStack_d8);
  std::ios_base::getloc();
  local_ec = (uint)local_ec._1_3_;
  pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e0,local_ec);
  cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
  std::locale::~locale(alStack_e0);
  poVar2 = (ostream *)std::ostream::put((ostream *)&local_b8,cVar4);
  std::ostream::flush(poVar2);
  (**(code **)(*in_r4 + 0x110))(asStack_cc,in_r4,in_r5);
  std::operator<<((ostream *)&local_b8,asStack_cc);
  std::string::~string(asStack_cc);
  std::stringstream::str();
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_b8 = &PTR__stringstream_009682a4;
  local_b4 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_88);
  local_b4 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_98);
  local_b8 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_c0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_b8 + *(int *)((int)local_b8 + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_c0 + *(int *)((int)local_c0[0] + -0xc)) = puVar1;
  local_7c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_7c);
  return;
}


