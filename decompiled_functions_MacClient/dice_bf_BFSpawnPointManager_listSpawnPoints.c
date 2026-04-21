/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::listSpawnPoints
 * Entry: 003c14f8
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::listSpawnPoints() */

void dice::bf::BFSpawnPointManager::listSpawnPoints(void)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  ostream *poVar5;
  ctype *pcVar6;
  char cVar7;
  int in_r4;
  uint local_e0;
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
  for (iVar1 = *(int *)(in_r4 + 0x44); iVar1 != in_r4 + 0x40; iVar1 = *(int *)(iVar1 + 4)) {
    piVar2 = *(int **)(iVar1 + 8);
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    poVar5 = std::operator<<((ostream *)&local_c8,"id");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(uint *)(iVar4 + 0x48));
    std::ios_base::getloc();
    local_e0 = local_e0 & 0xffffff;
    pcVar6 = std::__use_facet<std::ctype<char>>(alStack_d8,local_e0);
    cVar7 = (**(code **)(*(int *)pcVar6 + 0x18))(pcVar6,10);
    std::locale::~locale(alStack_d8);
    poVar5 = (ostream *)std::ostream::put(poVar5,cVar7);
    std::ostream::flush(poVar5);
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
  puVar3 = PTR_PTR_00968334;
  local_d0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_c8 + *(int *)((int)local_c8 + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_d0 + *(int *)((int)local_d0[0] + -0xc)) = puVar3;
  local_8c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_8c);
  return;
}


