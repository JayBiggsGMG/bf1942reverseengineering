/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::createAllSearchTypes
 * Entry: 0072af80
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::createAllSearchTypes() */

void dice::bf::ai::AIPathfinding::createAllSearchTypes(void)

{
  uint uVar1;
  char *pcVar2;
  char cVar4;
  ostream *poVar3;
  int in_r4;
  uint uVar5;
  int iVar6;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  string asStack_e8 [16];
  undefined **local_d8 [2];
  undefined **local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  local_94[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_d8,(streambuf *)&PTR_PTR_0096832c);
  local_c8 = 0;
  local_d8[0] = &PTR__stringstream_00968290;
  local_94[0] = &PTR__stringstream_009682b8;
  local_d0 = &PTR__stringstream_009682a4;
  local_cc = &PTR__streambuf_00966b08;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  std::locale::locale(alStack_b0);
  local_cc = &PTR__stringbuf_00966ac8;
  local_a8 = 0x18;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = MapPos::mSizeX;
  local_f0 = 0;
  local_ec = MapPos::mSizeZ;
  pcVar2 = (char *)(**(code **)(*game + 0x7c))();
  std::operator+(asStack_e8,pcVar2);
  uVar5 = 0;
  iVar6 = 0;
  while( true ) {
    if (*(uint *)(in_r4 + 0x18) <= uVar5) {
      iVar6 = 0;
      for (uVar5 = 0; uVar5 < *(uint *)(in_r4 + 0x18); uVar5 = uVar5 + 1) {
        uVar1 = *(uint *)(*(int *)(in_r4 + 0x14) + iVar6);
        StrategicMap::load((StrategicMap *)(uVar1 + 0xc5b4),asStack_e8);
        StrategicMap::update((MapPos *)(uVar1 + 0xc5b4),(MapPos *)&local_100);
        StrategicMap::save((StrategicMap *)(uVar1 + 0xc5b4),asStack_e8);
        poVar3 = std::operator<<((ostream *)&local_d0,"Strategic search map created for ");
        poVar3 = std::operator<<(poVar3,(ulonglong)uVar1 + 0xc5b4);
        std::operator<<(poVar3,".\n");
        iVar6 = iVar6 + 4;
      }
      std::stringstream::str();
      std::string::~string(asStack_e8);
      local_d8[0] = &PTR__stringstream_00968290;
      local_94[0] = &PTR__stringstream_009682b8;
      local_d0 = &PTR__stringstream_009682a4;
      local_cc = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_a0);
      local_cc = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b0);
      *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      local_d0 = (undefined **)PTR_PTR_00968338;
      *(undefined **)((ostream *)&local_d0 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
      local_d8[0] = (undefined **)PTR_PTR_00968330;
      *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
      local_94[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_94);
      return;
    }
    uVar1 = *(uint *)(*(int *)(in_r4 + 8) + **(int **)(*(int *)(in_r4 + 0x14) + iVar6) * 4);
    cVar4 = LocalMap::loadRawFile((LocalMap *)(uVar1 + 0x128),asStack_e8);
    if (cVar4 == '\0') break;
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 4;
  }
  poVar3 = std::operator<<((ostream *)&local_d0,"Unable to load local map ");
  poVar3 = std::operator<<(poVar3,(ulonglong)uVar1 + 0x130);
  std::operator<<(poVar3," that is necessary for the generation of the strategic map.");
  std::stringstream::str();
  std::string::~string(asStack_e8);
  local_d8[0] = &PTR__stringstream_00968290;
  local_94[0] = &PTR__stringstream_009682b8;
  local_d0 = &PTR__stringstream_009682a4;
  local_cc = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_a0);
  local_cc = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_b0);
  *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  local_d0 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((ostream *)&local_d0 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
  local_d8[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
  local_94[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_94);
  return;
}


