/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::listLandingZones
 * Entry: 0061c8f4
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::listLandingZones() */

void dice::bf::ai::AIStrategicArea::listLandingZones(void)

{
  undefined *puVar1;
  ostream *poVar2;
  ctype *pcVar3;
  char cVar4;
  int in_r4;
  int iVar5;
  uint uVar6;
  uint local_f0;
  locale alStack_e8 [8];
  string asStack_e0 [16];
  undefined **local_d0 [10];
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  local_8c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
  local_d0[4] = (undefined **)0x0;
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_d0[2] = &PTR__stringstream_009682a4;
  local_d0[3] = &PTR__streambuf_00966b08;
  local_d0[5] = (undefined **)0x0;
  local_d0[6] = (undefined **)0x0;
  local_d0[7] = (undefined **)0x0;
  local_d0[8] = (undefined **)0x0;
  local_d0[9] = (undefined **)0x0;
  std::locale::locale(alStack_a8);
  local_9c = 0;
  local_d0[3] = &PTR__stringbuf_00966ac8;
  iVar5 = 0;
  local_a0 = 0x18;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  for (uVar6 = 0; uVar6 < *(uint *)(in_r4 + 0x158); uVar6 = uVar6 + 1) {
    std::string::string(asStack_e0,(string *)(*(int *)(*(int *)(in_r4 + 0x154) + iVar5) + 0x14));
    poVar2 = std::operator<<(local_d0 + 2,asStack_e0);
    std::ios_base::getloc();
    local_f0 = local_f0 & 0xffffff;
    pcVar3 = std::__use_facet<std::ctype<char>>(alStack_e8,local_f0);
    cVar4 = (**(code **)(*(int *)pcVar3 + 0x18))(pcVar3,10);
    std::locale::~locale(alStack_e8);
    poVar2 = (ostream *)std::ostream::put(poVar2,cVar4);
    std::ostream::flush(poVar2);
    std::string::~string(asStack_e0);
    iVar5 = iVar5 + 4;
  }
  std::stringstream::str();
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_d0[2] = &PTR__stringstream_009682a4;
  local_d0[3] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_98);
  local_d0[3] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a8);
  local_d0[2] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_d0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)(local_d0 + 2) + *(int *)((int)local_d0[2] + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_d0 + *(int *)((int)local_d0[0] + -0xc)) = puVar1;
  local_8c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_8c);
  return;
}


