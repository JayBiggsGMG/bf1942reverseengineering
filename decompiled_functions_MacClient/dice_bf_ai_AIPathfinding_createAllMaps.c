/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::createAllMaps
 * Entry: 00729f4c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::createAllMaps() */

void dice::bf::ai::AIPathfinding::createAllMaps(void)

{
  undefined *puVar1;
  int *in_r4;
  string asStack_e0 [12];
  string asStack_d4 [12];
  undefined **local_c8 [2];
  undefined **local_c0;
  undefined **local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  local_84[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_c8,(streambuf *)&PTR_PTR_0096832c);
  local_b8 = 0;
  local_c8[0] = &PTR__stringstream_00968290;
  local_84[0] = &PTR__stringstream_009682b8;
  local_c0 = &PTR__stringstream_009682a4;
  local_bc = &PTR__streambuf_00966b08;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  std::locale::locale(alStack_a0);
  local_94 = 0;
  local_bc = &PTR__stringbuf_00966ac8;
  local_98 = 0x18;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  (**(code **)(*in_r4 + 0x118))(asStack_e0,in_r4);
  std::operator<<((ostream *)&local_c0,asStack_e0);
  std::string::~string(asStack_e0);
  std::operator<<((ostream *)&local_c0,"\n");
  (**(code **)(*in_r4 + 0x11c))(asStack_d4,in_r4);
  std::operator<<((ostream *)&local_c0,asStack_d4);
  std::string::~string(asStack_d4);
  std::stringstream::str();
  local_c8[0] = &PTR__stringstream_00968290;
  local_84[0] = &PTR__stringstream_009682b8;
  local_c0 = &PTR__stringstream_009682a4;
  local_bc = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_90);
  local_bc = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a0);
  local_c0 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_c8[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_c0 + *(int *)((int)local_c0 + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_c8 + *(int *)((int)local_c8[0] + -0xc)) = puVar1;
  local_84[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_84);
  return;
}


