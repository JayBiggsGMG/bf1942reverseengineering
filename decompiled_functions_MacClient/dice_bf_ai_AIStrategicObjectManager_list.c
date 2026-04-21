/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::list
 * Entry: 006208f4
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::list() const */

void dice::bf::ai::AIStrategicObjectManager::list(void)

{
  undefined *puVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar4;
  int in_r4;
  uint local_e0;
  __tree_node_base *local_dc;
  locale alStack_d8 [8];
  string asStack_d0 [16];
  undefined **local_c0 [10];
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  local_7c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_c0,(streambuf *)&PTR_PTR_0096832c);
  local_c0[4] = (undefined **)0x0;
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_c0[2] = &PTR__stringstream_009682a4;
  local_c0[3] = &PTR__streambuf_00966b08;
  local_c0[5] = (undefined **)0x0;
  local_c0[6] = (undefined **)0x0;
  local_c0[7] = (undefined **)0x0;
  local_c0[8] = (undefined **)0x0;
  local_c0[9] = (undefined **)0x0;
  std::locale::locale(alStack_98);
  local_dc = *(__tree_node_base **)(in_r4 + 0x28);
  local_8c = 0;
  local_c0[3] = &PTR__stringbuf_00966ac8;
  local_90 = 0x18;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  while( true ) {
    if (local_dc == (__tree_node_base *)(in_r4 + 0x24)) break;
    std::string::string(asStack_d0,(string *)(local_dc + 0xc));
    poVar2 = std::operator<<(local_c0 + 2,asStack_d0);
    std::ios_base::getloc();
    local_e0 = local_e0 & 0xffffff;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_d8,local_e0);
    cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_d8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
    std::ostream::flush(poVar2);
    std::string::~string(asStack_d0);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_dc);
  }
  std::stringstream::str();
  local_c0[0] = &PTR__stringstream_00968290;
  local_7c[0] = &PTR__stringstream_009682b8;
  local_c0[2] = &PTR__stringstream_009682a4;
  local_c0[3] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_88);
  local_c0[3] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_98);
  local_c0[2] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_c0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)(local_c0 + 2) + *(int *)((int)local_c0[2] + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_c0 + *(int *)((int)local_c0[0] + -0xc)) = puVar1;
  local_7c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_7c);
  return;
}


