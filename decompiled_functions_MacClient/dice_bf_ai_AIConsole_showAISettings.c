/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::showAISettings
 * Entry: 0070ee48
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::showAISettings() */

void __thiscall dice::bf::ai::AIConsole::showAISettings(AIConsole *this)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar5;
  ostream *poVar6;
  ctype *pcVar7;
  char cVar8;
  undefined8 uVar4;
  char *pcVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  AIConsole *pAStack00000018;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  locale alStack_140 [8];
  locale alStack_138 [8];
  locale alStack_130 [8];
  locale alStack_128 [8];
  locale alStack_120 [8];
  locale alStack_118 [8];
  locale alStack_110 [8];
  string asStack_108 [16];
  undefined **local_f8 [2];
  undefined **local_f0;
  undefined **local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  locale alStack_d0 [8];
  undefined1 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined **local_b4 [15];
  undefined **local_78;
  undefined **local_74;
  undefined **local_70;
  undefined **local_6c;
  undefined **local_68;
  
  local_68 = &PTR__ios_00966b48;
  local_6c = &PTR_PTR_0096832c;
  local_b4[0] = &PTR__ios_00966b48;
  pAStack00000018 = this;
  std::iostream::iostream((iostream *)local_f8,(streambuf *)&PTR_PTR_0096832c);
  local_78 = &PTR__stringstream_009682a4;
  local_70 = &PTR__streambuf_00966b08;
  uVar10 = ZEXT48(&PTR__stringstream_009682b8);
  local_e8 = 0;
  local_f0 = &PTR__stringstream_009682a4;
  local_f8[0] = &PTR__stringstream_00968290;
  local_b4[0] = &PTR__stringstream_009682b8;
  local_ec = &PTR__streambuf_00966b08;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  std::locale::locale(alStack_d0);
  piVar3 = IAISettings::instance;
  local_c4 = 0;
  local_ec = &PTR__stringbuf_00966ac8;
  local_c8 = 0x18;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_74 = &PTR__stringbuf_00966ac8;
  iVar5 = (**(code **)(*IAISettings::instance + 0x4c))(IAISettings::instance);
  poVar6 = std::operator<<((ostream *)&local_f0,"Number of vehicle types: ");
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar5);
  std::ios_base::getloc();
  local_160 = (uint)local_160._1_3_;
  pcVar7 = std::__use_facet<std::ctype<char>>(alStack_140,local_160);
  cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
  std::locale::~locale(alStack_140);
  poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
  std::ostream::flush(poVar6);
  iVar5 = (**(code **)(*piVar3 + 8))(piVar3);
  poVar6 = std::operator<<((ostream *)&local_f0,"Maximum number of bots: ");
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar5);
  std::ios_base::getloc();
  local_15c = (uint)local_15c._1_3_;
  pcVar7 = std::__use_facet<std::ctype<char>>(alStack_138,local_15c);
  cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
  std::locale::~locale(alStack_138);
  poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
  std::ostream::flush(poVar6);
  iVar5 = (**(code **)(*piVar3 + 0xc))(piVar3);
  poVar6 = std::operator<<((ostream *)&local_f0,"Number of behaviours: ");
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,iVar5);
  std::ios_base::getloc();
  local_158 = (uint)local_158._1_3_;
  pcVar7 = std::__use_facet<std::ctype<char>>(alStack_130,local_158);
  cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
  std::locale::~locale(alStack_130);
  poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
  std::ostream::flush(poVar6);
  dVar14 = (double)(**(code **)(*piVar3 + 0x14))(piVar3);
  dVar15 = (double)(**(code **)(*piVar3 + 0x10))(piVar3);
  poVar6 = std::operator<<((ostream *)&local_f0,"World size (x,z): (");
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar15);
  poVar6 = std::operator<<(poVar6,", ");
  poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar14);
  poVar6 = std::operator<<(poVar6,")");
  std::ios_base::getloc();
  local_154 = (uint)local_154._1_3_;
  pcVar7 = std::__use_facet<std::ctype<char>>(alStack_128,local_154);
  cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
  std::locale::~locale(alStack_128);
  poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
  std::ostream::flush(poVar6);
  lVar12 = 0;
  while( true ) {
    iVar5 = (**(code **)(*piVar3 + 0x4c))(piVar3);
    uVar11 = (undefined4)uVar10;
    if (iVar5 <= (int)lVar12) break;
    uVar4 = (**(code **)(*IAISettings::instance + 0x50))(IAISettings::instance,lVar12);
    poVar6 = std::operator<<((ostream *)&local_f0,"Vehicle \'");
    poVar6 = std::operator<<(poVar6,uVar4);
    poVar6 = std::operator<<(poVar6,"\'");
    std::ios_base::getloc();
    local_150 = local_150 & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_120,local_150);
    cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_120);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
    std::ostream::flush(poVar6);
    poVar6 = std::operator<<((ostream *)&local_f0,"{");
    std::ios_base::getloc();
    local_14c = local_14c & 0xffffff;
    pcVar7 = std::__use_facet<std::ctype<char>>(alStack_118,local_14c);
    cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
    std::locale::~locale(alStack_118);
    poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
    std::ostream::flush(poVar6);
    for (lVar13 = 0; iVar5 = (**(code **)(*piVar3 + 0xc))(piVar3), (int)lVar13 < iVar5;
        lVar13 = lVar13 + 1) {
      BotBehaviourManager::getBehaviourName((int)asStack_108);
      poVar6 = std::operator<<((ostream *)&local_f0,"  ");
      poVar6 = std::operator<<(poVar6,asStack_108);
      std::operator<<(poVar6,", ");
      std::string::~string(asStack_108);
      iVar5 = (**(code **)(*piVar3 + 0x24))(piVar3,lVar12,lVar13);
      pcVar9 = "HasGenerator=FALSE";
      if (iVar5 != 0) {
        pcVar9 = "HasGenerator=TRUE";
      }
      poVar6 = std::operator<<((ostream *)&local_f0,pcVar9);
      std::ios_base::getloc();
      local_148 = local_148 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_110,local_148);
      cVar8 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_110);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar8);
      std::ostream::flush(poVar6);
    }
    lVar12 = lVar12 + 1;
  }
  std::stringstream::str();
  local_f8[0] = &PTR__stringstream_00968290;
  local_f0 = local_78;
  local_ec = local_74;
  local_b4[0] = (undefined **)uVar11;
  std::string::~string((string *)&local_c0);
  local_ec = local_70;
  std::locale::~locale(alStack_d0);
  puVar2 = PTR_PTR_0096833c;
  local_f0 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_f8 + *(int *)(*local_6c + -0xc)) = PTR_PTR_00968340;
  puVar1 = PTR_PTR_00968334;
  local_f8[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_f0 + *(int *)((int)local_f0 + -0xc)) = puVar2;
  *(undefined **)((int)local_f8 + *(int *)((int)local_f8[0] + -0xc)) = puVar1;
  local_b4[0] = local_68;
  std::ios_base::~ios_base((ios_base *)local_b4);
  return;
}


