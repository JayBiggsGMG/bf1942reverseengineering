/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZoneManager::listZones
 * Entry: 00737910
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZoneManager::listZones() */

void dice::bf::ai::AILandingZoneManager::listZones(void)

{
  AILandingZone *this;
  undefined *puVar1;
  ulonglong uVar2;
  float *pfVar3;
  float *pfVar4;
  ostream *poVar5;
  ostream *poVar6;
  int iVar7;
  ctype *pcVar8;
  char cVar9;
  int in_r4;
  longlong lVar10;
  ios_base *this_00;
  undefined4 *puVar11;
  uint local_e0;
  locale alStack_d8 [8];
  undefined **local_d0 [4];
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
  undefined **local_8c;
  
  uVar2 = ZEXT48(&stack0x00000000);
  local_8c = &PTR__ios_00966b48;
  lVar10 = uVar2 - 0x8c;
  std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
  local_c0 = 0;
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c = &PTR__stringstream_009682b8;
  local_d0[2] = &PTR__stringstream_009682a4;
  local_d0[3] = &PTR__streambuf_00966b08;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  std::locale::locale(alStack_a8);
  local_9c = 0;
  local_d0[3] = &PTR__stringbuf_00966ac8;
  local_a0 = 0x18;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  puVar11 = *(undefined4 **)(in_r4 + 0x10);
  while( true ) {
    this_00 = (ios_base *)lVar10;
    if (puVar11 == (undefined4 *)(*(int *)(in_r4 + 0x10) + *(int *)(in_r4 + 0x14) * 4)) break;
    this = (AILandingZone *)*puVar11;
    if (ZEXT48(this) != 0) {
      pfVar3 = (float *)AILandingZone::getMaxCorner(this);
      pfVar4 = (float *)AILandingZone::getMinCorner();
      poVar5 = std::operator<<(uVar2 - 200,ZEXT48(this) + 0x14);
      poVar5 = std::operator<<(poVar5," ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar5,*pfVar4);
      std::operator<<(poVar6,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,pfVar4[1]);
      poVar5 = std::operator<<(poVar5," ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar5,*pfVar3);
      std::operator<<(poVar6,'/');
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,pfVar3[1]);
      iVar7 = AILandingZone::getBeachDirection(this);
      poVar5 = std::operator<<(poVar5," ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar7);
      std::ios_base::getloc();
      local_e0 = local_e0 & 0xffffff;
      pcVar8 = std::__use_facet<std::ctype<char>>(uVar2 - 0xd8,local_e0);
      cVar9 = (**(code **)(*(int *)pcVar8 + 0x18))(pcVar8,10);
      std::locale::~locale(alStack_d8);
      poVar5 = (ostream *)std::ostream::put(poVar5,cVar9);
      std::ostream::flush(poVar5);
    }
    puVar11 = puVar11 + 1;
  }
  std::stringstream::str();
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c = &PTR__stringstream_009682b8;
  local_d0[2] = &PTR__stringstream_009682a4;
  local_d0[3] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_98);
  local_d0[3] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a8);
  local_d0[2] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_d0[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)(uVar2 - 200) + *(int *)((int)local_d0[2] + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_d0 + *(int *)((int)local_d0[0] + -0xc)) = puVar1;
  local_8c = &PTR__ios_00966b48;
  std::ios_base::~ios_base(this_00);
  return;
}


