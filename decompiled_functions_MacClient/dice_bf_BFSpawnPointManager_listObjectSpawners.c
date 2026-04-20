/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::listObjectSpawners
 * Entry: 003c1984
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::listObjectSpawners() */

void dice::bf::BFSpawnPointManager::listObjectSpawners(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  ctype *pcVar6;
  char cVar7;
  uint local_e0;
  __tree_node_base *local_dc;
  locale alStack_d8 [8];
  undefined **local_d0 [2];
  undefined **local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  local_8c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
  local_c0 = 0;
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_c8 = &PTR__stringstream_009682a4;
  local_c4 = &PTR__streambuf_00966b08;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  std::locale::locale(alStack_a8);
  local_9c = 0;
  local_c4 = &PTR__stringbuf_00966ac8;
  local_a0 = 0x18;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  iVar3 = (**(code **)(*ref2::world::objectManager + 0x2c))();
  local_dc = *(__tree_node_base **)(iVar3 + 8);
  while( true ) {
    if (local_dc == (__tree_node_base *)(iVar3 + 4)) break;
    iVar1 = *(int *)(local_dc + 0x10);
    if (iVar1 != 0) {
      if ((*(int **)(iVar1 + 0x4c) != (int *)0x0) &&
         (iVar4 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(), iVar4 == 0x94a1)) {
        poVar5 = std::operator<<((ostream *)&local_c8,"id");
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(uint *)(iVar1 + 0x48));
        std::ios_base::getloc();
        local_e0 = local_e0 & 0xffffff;
        pcVar6 = std::__use_facet<std::ctype<char>>(alStack_d8,local_e0);
        cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
        std::locale::~locale(alStack_d8);
        poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
        std::ostream::flush(poVar5);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_dc);
  }
  std::stringstream::str();
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_c8 = &PTR__stringstream_009682a4;
  local_c4 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_98);
  local_c4 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a8);
  local_c8 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar2 = PTR_PTR_00968334;
  local_d0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_c8 + *(int *)((int)local_c8 + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_d0 + *(int *)((int)local_d0[0] + -0xc)) = puVar2;
  local_8c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_8c);
  return;
}


