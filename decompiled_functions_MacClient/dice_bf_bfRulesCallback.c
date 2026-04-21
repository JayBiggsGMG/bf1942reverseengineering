/*
 * Program: Battlefield 1942
 * Function: dice::bf::bfRulesCallback
 * Entry: 00545374
 * Naming: semantic
 */


/* dice::bf::bfRulesCallback(void*, void*) */

void __thiscall dice::bf::bfRulesCallback(bf *this,void *param_1,void *param_2)

{
  int iVar1;
  undefined *puVar2;
  int *piVar5;
  undefined8 uVar3;
  int iVar6;
  ulonglong uVar4;
  ulonglong uVar7;
  double dVar8;
  __tree_node_base *local_290;
  string local_28c;
  string asStack_28b [7];
  string *local_284;
  string local_280;
  string asStack_27f [7];
  string *local_278;
  string local_274;
  string asStack_273 [7];
  string *local_26c;
  string local_268;
  string asStack_267 [7];
  string *local_260;
  string local_25c;
  string asStack_25b [7];
  string *local_254;
  string local_250;
  string asStack_24f [7];
  string *local_248;
  string local_244;
  string asStack_243 [7];
  string *local_23c;
  string local_238;
  string asStack_237 [7];
  string *local_230;
  string local_22c;
  string asStack_22b [7];
  string *local_224;
  string local_220;
  string asStack_21f [7];
  string *local_218;
  string local_214;
  string asStack_213 [7];
  string *local_20c;
  string local_208;
  string asStack_207 [7];
  string *local_200;
  string local_1fc;
  string asStack_1fb [7];
  string *local_1f4;
  string local_1f0;
  string asStack_1ef [7];
  string *local_1e8;
  string local_1e4;
  string asStack_1e3 [7];
  string *local_1dc;
  string local_1d8;
  string asStack_1d7 [7];
  string *local_1d0;
  string local_1cc;
  string asStack_1cb [7];
  string *local_1c4;
  string local_1c0;
  string asStack_1bf [7];
  string *local_1b8;
  string local_1b4;
  string asStack_1b3 [7];
  string *local_1ac;
  string local_1a8;
  string asStack_1a7 [7];
  string *local_1a0;
  string local_19c;
  string asStack_19b [7];
  string *local_194;
  string local_190;
  string asStack_18f [7];
  string *local_188;
  string local_184;
  string asStack_183 [7];
  string *local_17c;
  string local_178;
  string asStack_177 [7];
  string *local_170;
  string local_16c;
  string asStack_16b [7];
  string *local_164;
  string local_160;
  string asStack_15f [7];
  string *local_158;
  string local_154;
  string asStack_153 [7];
  string *local_14c;
  string local_148;
  string asStack_147 [7];
  string *local_140;
  char acStack_13c [12];
  string local_130;
  string asStack_12f [7];
  string *local_128;
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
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
  undefined **local_94 [15];
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  uVar7 = (ulonglong)*(uint *)(this + 8);
  if ((game != (int *)0x0) &&
     (piVar5 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,param_2), piVar5 != (int *)0x0)) {
    iVar6 = *(int *)(setup + 0x370);
    if (iVar6 != 0) {
      ref2::formatString((char *)asStack_118,"%d");
      iVar1 = -0x118;
    }
    else {
      std::string::string(asStack_124,"unlimited");
      iVar1 = -0x124;
    }
    std::string::string(&local_28c,(string *)(&stack0x00000000 + iVar1));
    if (iVar6 != 0) {
      std::string::~string(asStack_118);
    }
    else {
      std::string::~string(asStack_124);
    }
    iVar6 = *(int *)(setup + 0x378);
    if (iVar6 != 0) {
      ref2::formatString((char *)asStack_100,"%d");
      iVar1 = -0x100;
    }
    else {
      std::string::string(asStack_10c,"unlimited");
      iVar1 = -0x10c;
    }
    std::string::string(&local_280,(string *)(&stack0x00000000 + iVar1));
    if (iVar6 != 0) {
      std::string::~string(asStack_100);
    }
    else {
      std::string::~string(asStack_10c);
    }
    iVar6 = *(int *)(setup + 0x37c);
    if (iVar6 != -1) {
      ref2::formatString((char *)asStack_e8,"%d");
      iVar1 = -0xe8;
    }
    else {
      std::string::string(asStack_f4,"unlimited");
      iVar1 = -0xf4;
    }
    std::string::string(&local_274,(string *)(&stack0x00000000 + iVar1));
    if (iVar6 != -1) {
      std::string::~string(asStack_e8);
    }
    else {
      std::string::~string(asStack_f4);
    }
    ref2::formatString((char *)&local_268,"%ds",(ulonglong)*(uint *)(setup + 0x380));
    dVar8 = (double)(**(code **)(*piVar5 + 0xe0))(piVar5);
    local_58 = (longlong)(int)dVar8;
    ref2::formatString((char *)&local_25c,"%ds",(ulonglong)(uint)(int)dVar8);
    ref2::formatString((char *)&local_250,"%d%c",(ulonglong)*(uint *)(setup + 0x390),0x25);
    ref2::formatString((char *)&local_244,"%d%c",(ulonglong)*(uint *)(setup + 0x394),0x25);
    ref2::formatString((char *)&local_238,"%ds",(ulonglong)*(uint *)(setup + 0x388));
    ref2::formatString((char *)&local_22c,"%d%c",(ulonglong)*(uint *)(setup + 0x398),0x25);
    iVar6 = 0x544fc4;
    if (setup[0x3e0] != (Setup)0x0) {
      iVar6 = 0x544fcc;
    }
    std::string::string(&local_220,(char *)(ref2::io::BitStream::setPosition + iVar6));
    iVar6 = 0x54c8f4;
    if (setup[0x3e2] != (Setup)0x0) {
      iVar6 = 0x54c8f0;
    }
    std::string::string(&local_214,(char *)(iVar6 + 0x270000));
    ref2::formatString((char *)&local_208,"%d",(ulonglong)*(uint *)(setup + 0x3a0));
    ref2::formatString((char *)&local_1fc,"%d",(ulonglong)*(uint *)(setup + 0x3a4));
    ref2::formatString((char *)&local_1f0,"%d",(ulonglong)*(uint *)(setup + 0x3d8));
    iVar6 = 0x54c8f4;
    if (setup[0x3e1] != (Setup)0x0) {
      iVar6 = 0x54c8f0;
    }
    std::string::string(&local_1e4,(char *)(iVar6 + 0x270000));
    iVar6 = 0x54c8f4;
    if (setup[0x3cc] != (Setup)0x0) {
      iVar6 = 0x54c8f0;
    }
    std::string::string(&local_1d8,(char *)(iVar6 + 0x270000));
    ref2::formatString((char *)&local_1cc,"%d",(ulonglong)*(uint *)(setup + 0x3d0));
    ref2::formatString((char *)&local_1c0,"%d",(ulonglong)*(uint *)(setup + 0x3d4));
    local_50 = (longlong)(int)(*(float *)(setup + 0x3e4) * 100.0);
    ref2::formatString((char *)&local_1b4,"%d%c",
                       (ulonglong)(uint)(int)(*(float *)(setup + 0x3e4) * 100.0),0x25);
    local_48 = (longlong)(int)(*(float *)(setup + 1000) * 100.0);
    ref2::formatString((char *)&local_1a8,"%d%c",
                       (ulonglong)(uint)(int)(*(float *)(setup + 1000) * 100.0),0x25);
    ref2::formatString((char *)&local_19c,"%d%c",(ulonglong)*(uint *)(setup + 0x3ec),0x25);
    ref2::formatString((char *)&local_190,"%d%c",(ulonglong)*(uint *)(setup + 0x3f0),0x25);
    iVar6 = 0x5450a8;
    if (setup[0x481] != (Setup)0x0) {
      iVar6 = 0x5450a0;
    }
    std::string::string(&local_184,(char *)(ref2::io::BitStream::setPosition + iVar6));
    iVar6 = 0x54c8f4;
    if (setup[0x480] != (Setup)0x0) {
      iVar6 = 0x54c8f0;
    }
    std::string::string(&local_178,(char *)(iVar6 + 0x270000));
    ref2::io::System::getInfo();
    uVar3 = ref2::io::System::getCPUMHZ();
    ref2::formatString((char *)&local_16c,"%d",uVar3);
    if (((ulonglong)(byte)local_28c << 0x20) >> 0x27 == 0) {
      local_284 = asStack_28b;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"time_limit",local_284);
    if ((*(int *)(setup + 0x36c) == 1) || (*(int *)(setup + 0x36c) == 3)) {
      if (((ulonglong)(byte)local_280 << 0x20) >> 0x27 == 0) {
        local_278 = asStack_27f;
      }
      matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"score_limit",local_278);
    }
    if (((ulonglong)(byte)local_274 << 0x20) >> 0x27 == 0) {
      local_26c = asStack_273;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"number_of_rounds",local_26c);
    if (((ulonglong)(byte)local_268 << 0x20) >> 0x27 == 0) {
      local_260 = asStack_267;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"spawn_wave_time",local_260);
    if (((ulonglong)(byte)local_25c << 0x20) >> 0x27 == 0) {
      local_254 = asStack_25b;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"spawn_delay",local_254);
    if (((ulonglong)(byte)local_250 << 0x20) >> 0x27 == 0) {
      local_248 = asStack_24f;
    }
    matchmaking::ServerData::addData
              ((ServerData *)(uVar7 + 0x3c),4,"soldier_friendly_fire",local_248);
    if (((ulonglong)(byte)local_244 << 0x20) >> 0x27 == 0) {
      local_23c = asStack_243;
    }
    matchmaking::ServerData::addData
              ((ServerData *)(uVar7 + 0x3c),4,"vehicle_friendly_fire",local_23c);
    if (((ulonglong)(byte)local_238 << 0x20) >> 0x27 == 0) {
      local_230 = asStack_237;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"game_start_delay",local_230);
    if ((*(int *)(setup + 0x36c) == 2) || (*(int *)(setup + 0x36c) == 4)) {
      if (((ulonglong)(byte)local_22c << 0x20) >> 0x27 == 0) {
        local_224 = asStack_22b;
      }
      matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"ticket_ratio",local_224);
    }
    if (((ulonglong)(byte)local_220 << 0x20) >> 0x27 == 0) {
      local_218 = asStack_21f;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"allow_nose_cam",local_218);
    if (((ulonglong)(byte)local_214 << 0x20) >> 0x27 == 0) {
      local_20c = asStack_213;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"external_view",local_20c);
    if (((ulonglong)(byte)local_208 << 0x20) >> 0x27 == 0) {
      local_200 = asStack_207;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"allied_team_ratio",local_200);
    if (((ulonglong)(byte)local_1fc << 0x20) >> 0x27 == 0) {
      local_1f4 = asStack_1fb;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"axis_team_ratio",local_1f4);
    if (((ulonglong)(byte)local_1f0 << 0x20) >> 0x27 == 0) {
      local_1e8 = asStack_1ef;
    }
    matchmaking::ServerData::addData
              ((ServerData *)(uVar7 + 0x3c),4,"bandwidth_choke_limit",local_1e8);
    if (((ulonglong)(byte)local_1e4 << 0x20) >> 0x27 == 0) {
      local_1dc = asStack_1e3;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"free_camera",local_1dc);
    if (((ulonglong)(byte)local_1d8 << 0x20) >> 0x27 == 0) {
      local_1d0 = asStack_1d7;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"auto_balance_teams",local_1d0);
    if (((ulonglong)(byte)local_1cc << 0x20) >> 0x27 == 0) {
      local_1c4 = asStack_1cb;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"name_tag_distance",local_1c4);
    if (((ulonglong)(byte)local_1c0 << 0x20) >> 0x27 == 0) {
      local_1b8 = asStack_1bf;
    }
    matchmaking::ServerData::addData
              ((ServerData *)(uVar7 + 0x3c),4,"name_tag_distance_scope",local_1b8);
    if (((ulonglong)(byte)local_1b4 << 0x20) >> 0x27 == 0) {
      local_1ac = asStack_1b3;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"kickback",local_1ac);
    if (((ulonglong)(byte)local_1a8 << 0x20) >> 0x27 == 0) {
      local_1a0 = asStack_1a7;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"kickback_on_splash",local_1a0);
    if (((ulonglong)(byte)local_19c << 0x20) >> 0x27 == 0) {
      local_194 = asStack_19b;
    }
    matchmaking::ServerData::addData
              ((ServerData *)(uVar7 + 0x3c),4,"soldier_friendly_fire_on_splash",local_194);
    if (((ulonglong)(byte)local_190 << 0x20) >> 0x27 == 0) {
      local_188 = asStack_18f;
    }
    matchmaking::ServerData::addData
              ((ServerData *)(uVar7 + 0x3c),4,"vehicle_friendly_fire_on_splash",local_188);
    if (((ulonglong)(byte)local_184 << 0x20) >> 0x27 == 0) {
      local_17c = asStack_183;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"tk_mode",local_17c);
    if (((ulonglong)(byte)local_178 << 0x20) >> 0x27 == 0) {
      local_170 = asStack_177;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"hit_indicator",local_170);
    if (((ulonglong)(byte)local_16c << 0x20) >> 0x27 == 0) {
      local_164 = asStack_16b;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"cpu",local_164);
    if (*(int *)(setup + 0x36c) == 4) {
      ref2::formatString((char *)&local_160,"%d%c",(ulonglong)*(uint *)(setup + 0x3a8),0x25);
      ref2::formatString((char *)&local_154,"%d%c",(ulonglong)*(uint *)(setup + 0x3ac),0x25);
      if (((ulonglong)(byte)local_160 << 0x20) >> 0x27 == 0) {
        local_158 = asStack_15f;
      }
      matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"bot_skill",local_158);
      if (((ulonglong)(byte)local_154 << 0x20) >> 0x27 == 0) {
        local_14c = asStack_153;
      }
      matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"cpu_given_to_ai",local_14c);
      std::string::~string(&local_154);
      std::string::~string(&local_160);
    }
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
    local_a4 = 0;
    local_cc = &PTR__stringbuf_00966ac8;
    local_a8 = 0x18;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    iVar6 = Setup::getActiveMods(setup);
    local_290 = *(__tree_node_base **)(iVar6 + 8);
    while (local_290 != (__tree_node_base *)(iVar6 + 4)) {
      std::operator<<((ostream *)&local_d0,local_290 + 0xc);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_290);
      if (local_290 != (__tree_node_base *)(iVar6 + 4)) {
        std::operator<<((ostream *)&local_d0,", ");
      }
    }
    std::stringstream::str();
    if (((ulonglong)(byte)local_148 << 0x20) >> 0x27 == 0) {
      local_140 = asStack_147;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"active_mods",local_140);
    std::string::~string(&local_148);
    local_d8[0] = &PTR__stringstream_00968290;
    local_94[0] = &PTR__stringstream_009682b8;
    local_d0 = &PTR__stringstream_009682a4;
    local_cc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a0);
    local_cc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar2 = PTR_PTR_00968334;
    local_d8[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_d0 + *(int *)((int)local_d0 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_d8 + *(int *)((int)local_d8[0] + -0xc)) = puVar2;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
    uVar3 = Setup::getServerContentCheck(setup);
    _sprintf(acStack_13c,"%d",uVar3);
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"content_check",acStack_13c);
    _sprintf(acStack_13c,"%d",(ulonglong)(byte)setup[0x49a]);
    uVar4 = Setup::getPunkBusterServerEnabled(setup);
    _sprintf(acStack_13c,"%d",uVar4 & 0xff);
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"sv_punkbuster",acStack_13c);
    Setup::getServerUnpureMods();
    if (((ulonglong)(byte)local_130 << 0x20) >> 0x27 == 0) {
      local_128 = asStack_12f;
    }
    matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),4,"unpure_mods",local_128);
    std::string::~string(&local_130);
    std::string::~string(&local_16c);
    std::string::~string(&local_178);
    std::string::~string(&local_184);
    std::string::~string(&local_190);
    std::string::~string(&local_19c);
    std::string::~string(&local_1a8);
    std::string::~string(&local_1b4);
    std::string::~string(&local_1c0);
    std::string::~string(&local_1cc);
    std::string::~string(&local_1d8);
    std::string::~string(&local_1e4);
    std::string::~string(&local_1f0);
    std::string::~string(&local_1fc);
    std::string::~string(&local_208);
    std::string::~string(&local_214);
    std::string::~string(&local_220);
    std::string::~string(&local_22c);
    std::string::~string(&local_238);
    std::string::~string(&local_244);
    std::string::~string(&local_250);
    std::string::~string(&local_25c);
    std::string::~string(&local_268);
    std::string::~string(&local_274);
    std::string::~string(&local_280);
    std::string::~string(&local_28c);
  }
  return;
}


