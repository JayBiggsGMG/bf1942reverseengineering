/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::validateMaps
 * Entry: 0072b2e4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::validateMaps() const */

void dice::bf::ai::AIPathfinding::validateMaps(void)

{
  int iVar1;
  uint uVar2;
  VehicleMapInfo *this;
  bool bVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  ostream *poVar10;
  ctype *pcVar11;
  char cVar12;
  int in_r4;
  ulonglong uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint local_110;
  locale alStack_108 [8];
  MapPos aMStack_100 [12];
  MapPos aMStack_f4 [12];
  MapPos aMStack_e8 [16];
  undefined **local_d8 [10];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  uVar13 = ZEXT48(&PTR__ios_00966b48);
  local_94[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_d8,(streambuf *)&PTR_PTR_0096832c);
  local_d8[4] = (undefined **)0x0;
  local_d8[0] = &PTR__stringstream_00968290;
  local_94[0] = &PTR__stringstream_009682b8;
  local_d8[2] = &PTR__stringstream_009682a4;
  local_d8[3] = &PTR__streambuf_00966b08;
  local_d8[5] = (undefined **)0x0;
  local_d8[6] = (undefined **)0x0;
  local_d8[7] = (undefined **)0x0;
  local_d8[8] = (undefined **)0x0;
  local_d8[9] = (undefined **)0x0;
  std::locale::locale(alStack_b0);
  iVar1 = *(int *)(in_r4 + 0x14);
  iVar15 = 0;
  local_a4 = 0;
  local_d8[3] = &PTR__stringbuf_00966ac8;
  uVar2 = *(uint *)(in_r4 + 0x18);
  local_a8 = 0x18;
  local_a0 = 0;
  uVar17 = 0;
  local_9c = 0;
  local_98 = 0;
  do {
    uVar14 = (undefined4)uVar13;
    if (uVar2 <= uVar17) {
      std::stringstream::str();
      local_d8[0] = &PTR__stringstream_00968290;
      local_94[0] = &PTR__stringstream_009682b8;
      local_d8[2] = &PTR__stringstream_009682a4;
      local_d8[3] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_a0);
      local_d8[3] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_b0);
      local_d8[2] = (undefined **)PTR_PTR_00968338;
      *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      puVar4 = PTR_PTR_00968334;
      local_d8[0] = (undefined **)PTR_PTR_00968330;
      *(undefined **)((int)(local_d8 + 2) + *(int *)((int)local_d8[2] + -0xc)) = PTR_PTR_0096833c;
      *(undefined **)((int)local_d8 + *(int *)((int)local_d8[0] + -0xc)) = puVar4;
      local_94[0] = (undefined **)uVar14;
      std::ios_base::~ios_base((ios_base *)local_94);
      return;
    }
    this = *(VehicleMapInfo **)(iVar1 + iVar15);
    iVar16 = 0;
    while( true ) {
      iVar6 = MapPos::getSizeZ();
      if (iVar6 <= iVar16) break;
      for (iVar6 = 0; iVar8 = MapPos::getSizeX(), iVar6 < iVar8; iVar6 = iVar6 + 0x40) {
        MapPos::MapPos(aMStack_100,iVar6,0,iVar16);
        for (uVar9 = 0;
            uVar5 = StrategicMap::getStrategicCellInfoCount
                              ((StrategicMap *)(this + 0xc5b4),aMStack_100,(__bool8 *)0x0),
            uVar9 < uVar5; uVar9 = uVar9 + 1) {
          StrategicMap::getPosition(aMStack_f4,(int)(this + 0xc5b4));
          piVar7 = (int *)VehicleMapInfo::getMinLevelMap(this);
          iVar8 = (**(code **)(*piVar7 + 0x10))(piVar7,aMStack_f4);
          if (iVar8 != 0) {
            bVar3 = false;
            goto LAB_0072b52c;
          }
        }
      }
      iVar16 = iVar16 + 0x40;
    }
    iVar16 = 0;
    while( true ) {
      iVar6 = MapPos::getSizeZ();
      if (iVar6 <= iVar16) break;
      for (iVar6 = 0; iVar8 = MapPos::getSizeX(), iVar6 < iVar8;
          iVar6 = iVar6 + (1 << (uVar9 & 0x3f))) {
        MapPos::MapPos(aMStack_e8,iVar6,0,iVar16);
        iVar8 = StrategicMap::getStrategicCellInfoNo((StrategicMap *)(this + 0xc5b4),aMStack_e8);
        if (iVar8 != -1) {
          piVar7 = (int *)VehicleMapInfo::getMinLevelMap(this);
          iVar8 = (**(code **)(*piVar7 + 0x10))(piVar7,aMStack_e8);
          if (iVar8 != 0) {
            bVar3 = false;
            goto LAB_0072b52c;
          }
        }
        uVar9 = VehicleMapInfo::getMinSearchLevel(this);
      }
      uVar9 = VehicleMapInfo::getMinSearchLevel(this);
      iVar16 = iVar16 + (1 << (uVar9 & 0x3f));
    }
    bVar3 = true;
LAB_0072b52c:
    if (!bVar3) {
      poVar10 = std::operator<<(local_d8 + 2,(ulonglong)*(uint *)(this + 0x38) + 8);
      poVar10 = std::operator<<(poVar10,":");
      poVar10 = std::operator<<(poVar10,this + 0xc5b4);
      poVar10 = std::operator<<(poVar10," is incompatible");
      std::ios_base::getloc();
      local_110 = local_110 & 0xffffff;
      pcVar11 = std::__use_facet<std::ctype<char>>(alStack_108,local_110);
      cVar12 = (**(code **)(*(int *)pcVar11 + 0x18))(pcVar11,10);
      std::locale::~locale(alStack_108);
      poVar10 = (ostream *)std::ostream::put(poVar10,cVar12);
      std::ostream::flush(poVar10);
    }
    uVar17 = uVar17 + 1;
    iVar15 = iVar15 + 4;
  } while( true );
}


