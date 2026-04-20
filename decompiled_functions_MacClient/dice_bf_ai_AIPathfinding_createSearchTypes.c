/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::createSearchTypes
 * Entry: 0072abe0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::createSearchTypes(unsigned int) */

void dice::bf::ai::AIPathfinding::createSearchTypes(uint param_1)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  char cVar6;
  ostream *poVar4;
  ctype *pcVar5;
  int in_r4;
  int in_r5;
  int iVar7;
  uint local_100;
  locale alStack_f8 [8];
  string asStack_f0 [12];
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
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
  
  pcVar3 = (char *)(**(code **)(*game + 0x7c))();
  std::operator+(asStack_f0,pcVar3);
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
  iVar7 = in_r5 * 4;
  local_98 = 0x18;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  cVar6 = LocalMap::loadRawFile
                    ((LocalMap *)
                     (*(int *)(*(int *)(*(int *)(*(int *)(in_r4 + 0x20) + iVar7) + 0x14) + 0xc5dc) +
                     0x128),asStack_f0);
  if (cVar6 == '\0') {
    iVar7 = *(int *)(*(int *)(in_r4 + 0x20) + iVar7);
    poVar4 = std::operator<<((ostream *)&local_c0,"Unable to load local map ");
    poVar4 = std::operator<<(poVar4,iVar7);
    poVar4 = std::operator<<(poVar4,":");
    std::operator<<(poVar4,(ulonglong)*(uint *)(*(int *)(iVar7 + 0x14) + 0x38) + 8);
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
    puVar2 = PTR_PTR_00968334;
    local_c8[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_c0 + *(int *)((int)local_c0 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_c8 + *(int *)((int)local_c8[0] + -0xc)) = puVar2;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
    std::string::~string(asStack_f0);
  }
  else {
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    iVar1 = *(int *)(*(int *)(*(int *)(in_r4 + 0x20) + iVar7) + 0x14);
    StrategicMap::load((StrategicMap *)(iVar1 + 0xc5b4),asStack_f0);
    StrategicMap::update((MapPos *)(iVar1 + 0xc5b4),(MapPos *)&local_e4);
    StrategicMap::save((StrategicMap *)(iVar1 + 0xc5b4),asStack_f0);
    iVar7 = *(int *)(*(int *)(in_r4 + 0x20) + iVar7);
    poVar4 = std::operator<<((ostream *)&local_c0,"Strategic search map created for ");
    poVar4 = std::operator<<(poVar4,iVar7);
    poVar4 = std::operator<<(poVar4,":");
    poVar4 = std::operator<<(poVar4,(ulonglong)*(uint *)(iVar7 + 0x14) + 0xc5b4);
    std::ios_base::getloc();
    local_100 = (uint)local_100._1_3_;
    pcVar5 = std::__use_facet<std::ctype<char>>(alStack_f8,local_100);
    cVar6 = (**(code **)(*(int *)pcVar5 + 0x18))(pcVar5,10);
    std::locale::~locale(alStack_f8);
    poVar4 = (ostream *)std::ostream::put(poVar4,cVar6);
    std::ostream::flush(poVar4);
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
    puVar2 = PTR_PTR_00968334;
    local_c8[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_c0 + *(int *)((int)local_c0 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_c8 + *(int *)((int)local_c8[0] + -0xc)) = puVar2;
    local_84[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_84);
    std::string::~string(asStack_f0);
  }
  return;
}


