/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::logRoundStats
 * Entry: 0054dfe0
 * Naming: semantic
 */


/* dice::bf::EventLogger::logRoundStats(dice::ref2::world::IPlayerManager*) */

void __thiscall dice::bf::EventLogger::logRoundStats(EventLogger *this,IPlayerManager *param_1)

{
  int *piVar1;
  longlong lVar2;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar9;
  uint uVar5;
  int iVar6;
  string *psVar7;
  uint uVar8;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  double dVar13;
  EventLogger *pEStack00000018;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  locale alStack_1b0 [8];
  locale alStack_1a8 [8];
  locale alStack_1a0 [8];
  locale alStack_198 [8];
  locale alStack_190 [8];
  locale alStack_188 [8];
  locale alStack_180 [8];
  locale alStack_178 [8];
  locale alStack_170 [8];
  locale alStack_168 [8];
  locale alStack_160 [8];
  locale alStack_158 [8];
  locale alStack_150 [8];
  locale alStack_148 [8];
  locale alStack_140 [8];
  locale alStack_138 [8];
  locale alStack_130 [8];
  locale alStack_128 [8];
  locale alStack_120 [8];
  string asStack_118 [16];
  undefined **local_108 [2];
  undefined **local_100;
  undefined **local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  locale alStack_e0 [8];
  undefined1 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined **local_c4 [15];
  undefined **local_88;
  undefined **local_84;
  undefined **local_80;
  undefined **local_7c;
  undefined **local_78;
  undefined **local_74;
  undefined **local_70;
  
  lVar2 = (longlong)(int)param_1;
  if (*(int *)this != 0) {
    local_70 = &PTR__ios_00966b48;
    local_74 = &PTR_PTR_0096832c;
    local_c4[0] = &PTR__ios_00966b48;
    pEStack00000018 = this;
    std::iostream::iostream((iostream *)local_108,(streambuf *)&PTR_PTR_0096832c);
    local_88 = &PTR__stringstream_00968290;
    local_84 = &PTR__stringstream_009682b8;
    local_80 = &PTR__stringstream_009682a4;
    local_f8 = 0;
    local_108[0] = &PTR__stringstream_00968290;
    local_78 = &PTR__streambuf_00966b08;
    local_f4 = 0;
    local_c4[0] = &PTR__stringstream_009682b8;
    local_f0 = 0;
    local_100 = &PTR__stringstream_009682a4;
    local_ec = 0;
    local_fc = &PTR__streambuf_00966b08;
    local_e8 = 0;
    local_e4 = 0;
    std::locale::locale(alStack_e0);
    local_d4 = 0;
    local_fc = &PTR__stringbuf_00966ac8;
    local_d8 = 0x18;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_7c = &PTR__stringbuf_00966ac8;
    lVar2 = (**(code **)(*(int *)lVar2 + 0x2c))(lVar2);
    uVar11 = lVar2 + 4;
    dVar13 = (double)ref2::io::System::getExactTime();
    poVar3 = std::operator<<((ostream *)&local_100,"<bf:roundstats timestamp=\"");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,dVar13);
    poVar3 = std::operator<<(poVar3,"\">");
    std::ios_base::getloc();
    local_200 = (uint)local_200._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_1b0,local_200);
    cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_1b0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
    std::ostream::flush(poVar3);
    uVar5 = (**(code **)(*ref2::world::scoreManager + 0x58))();
    poVar3 = std::operator<<((ostream *)&local_100,"  <bf:winningteam>");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar5 & 0xff);
    poVar3 = std::operator<<(poVar3,"</bf:winningteam>");
    std::ios_base::getloc();
    local_1fc = (uint)local_1fc._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_1a8,local_1fc);
    cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_1a8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
    std::ostream::flush(poVar3);
    uVar5 = (**(code **)(*ref2::world::scoreManager + 0x60))();
    poVar3 = std::operator<<((ostream *)&local_100,"  <bf:victorytype>");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar5 & 0xff);
    poVar3 = std::operator<<(poVar3,"</bf:victorytype>");
    std::ios_base::getloc();
    local_1f8 = (uint)local_1f8._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_1a0,local_1f8);
    cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_1a0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
    std::ostream::flush(poVar3);
    lVar12 = 1;
    do {
      poVar3 = std::operator<<((ostream *)&local_100,"  <bf:teamtickets team=\"");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,(int)lVar12);
      std::operator<<(poVar3,"\">");
      iVar6 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,lVar12);
      std::ostream::operator<<((ostream *)&local_100,*(int *)(iVar6 + 0x48));
      poVar3 = std::operator<<((ostream *)&local_100,"</bf:teamtickets>");
      std::ios_base::getloc();
      local_1f4 = local_1f4 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_198,local_1f4);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_198);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 < 3);
    uVar5 = *(uint *)((int)lVar2 + 8);
    uVar10 = ZEXT48(" c_PI%s IDFGameController_0 %s");
    while( true ) {
      if ((ulonglong)uVar5 == (uVar11 & 0xffffffff)) break;
      piVar1 = *(int **)(uVar5 + 8);
      iVar6 = (**(code **)(*piVar1 + 0x48))(piVar1);
      poVar3 = std::operator<<((ostream *)&local_100,"  <bf:playerstat playerid=\"");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar6);
      poVar3 = std::operator<<(poVar3,"\">");
      std::ios_base::getloc();
      local_1f0 = local_1f0 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_190,local_1f0);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_190);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"player_name\">");
      psVar7 = (string *)(**(code **)(*piVar1 + 0x1c))(piVar1);
      escapeToStream(psVar7,(ostream *)&local_100);
      poVar3 = std::operator<<((ostream *)&local_100,"</bf:statparam>");
      std::ios_base::getloc();
      local_1ec = local_1ec & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_188,local_1ec);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_188);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      uVar8 = (**(code **)(*piVar1 + 0x5c))(piVar1);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"is_ai\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar8 & 0xff);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1e8 = local_1e8 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_180,local_1e8);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_180);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"team\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x23]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1e4 = local_1e4 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_178,local_1e4);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_178);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"score\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x34]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1e0 = local_1e0 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_170,local_1e0);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_170);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"kills\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x2d]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1dc = local_1dc & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_168,local_1dc);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_168);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"deaths\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x2c]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1d8 = local_1d8 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_160,local_1d8);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_160);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"tks\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x33]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1d4 = local_1d4 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_158,local_1d4);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_158);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,(char *)((int)uVar10 + 0x7c9c));
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x2e]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1d0 = local_1d0 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_150,local_1d0);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_150);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"attacks\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x32]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1cc = local_1cc & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_148,local_1cc);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_148);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"defences\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x2f]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1c8 = local_1c8 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_140,local_1c8);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_140);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"objectives\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x30]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1c4 = local_1c4 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_138,local_1c4);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_138);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"    <bf:statparam name=\"objectivetks\">");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,piVar1[0x31]);
      poVar3 = std::operator<<(poVar3,"</bf:statparam>");
      std::ios_base::getloc();
      local_1c0 = local_1c0 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_130,local_1c0);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_130);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      poVar3 = std::operator<<((ostream *)&local_100,"  </bf:playerstat>");
      std::ios_base::getloc();
      local_1bc = local_1bc & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_128,local_1bc);
      cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_128);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
      std::ostream::flush(poVar3);
      uVar5 = *(uint *)(uVar5 + 4);
    }
    poVar3 = std::operator<<((ostream *)&local_100,"</bf:roundstats>");
    std::ios_base::getloc();
    local_1b8 = (uint)local_1b8._1_3_;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_120,local_1b8);
    cVar9 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_120);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar9);
    std::ostream::flush(poVar3);
    std::stringstream::str();
    writeCompressed(pEStack00000018,asStack_118);
    std::string::~string(asStack_118);
    local_108[0] = local_88;
    local_c4[0] = local_84;
    local_100 = local_80;
    local_fc = local_7c;
    std::string::~string((string *)&local_d0);
    local_fc = local_78;
    std::locale::~locale(alStack_e0);
    *(undefined **)((int)local_108 + *(int *)(*local_74 + -0xc)) = PTR_PTR_00968340;
    local_108[0] = (undefined **)PTR_PTR_00968330;
    local_100 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((ostream *)&local_100 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_108 + *(int *)((int)local_108[0] + -0xc)) = PTR_PTR_00968334;
    local_c4[0] = local_70;
    std::ios_base::~ios_base((ios_base *)local_c4);
  }
  return;
}


