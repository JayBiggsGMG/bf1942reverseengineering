// Original: bfRulesCallback
// Cleaned: bfRulesCallback
// Address: 0x080547A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::bfRulesCallback(void*, void*) */

void __thiscall dice::bf::bfRulesCallback(bf *this,void *param_1,void *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint *puVar6;
  undefined4 extraout_EDX_01;
  ServerData *pSVar7;
  longdouble lVar8;
  float fVar9;
  uint local_2d8;
  uint local_2d4;
  int local_2d0;
  undefined4 local_2cc [2];
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined1 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  char *local_2a0;
  char *local_29c;
  int local_298;
  uint local_294;
  locale local_290 [8];
  undefined4 local_288;
  undefined4 local_284;
  undefined1 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined1 *local_270;
  undefined4 local_26c;
  ios_base local_268 [140];
  int local_1dc [4];
  int local_1cc [4];
  int local_1bc [4];
  int local_1ac [4];
  int local_19c [4];
  int local_18c [4];
  int local_17c [4];
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  int local_10c [4];
  int local_fc [4];
  int local_ec [4];
  int local_dc [4];
  int local_cc [4];
  int local_bc [4];
  int local_ac [4];
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  iVar1 = *(int *)(this + 8);
  if (game != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
    if (piVar3 != (int *)0x0) {
      if (*(int *)(setup + 0x27c) == 0) {
        std::string::string((string *)local_2c,"unlimited",(allocator *)local_3c);
      }
      else {
        ref2::formatString((ref2 *)local_2c,"%d",*(int *)(setup + 0x27c),extraout_ECX);
      }
      if (*(int *)(setup + 0x284) == 0) {
        std::string::string((string *)local_3c,"unlimited",(allocator *)local_4c);
        uVar4 = extraout_EDX;
      }
      else {
        ref2::formatString((ref2 *)local_3c,"%d",*(int *)(setup + 0x284));
        uVar4 = extraout_EDX_01;
      }
      if (*(int *)(setup + 0x288) == -1) {
        uVar4 = std::string::string((string *)local_4c,"unlimited",(allocator *)local_5c);
      }
      else {
        uVar4 = ref2::formatString((ref2 *)local_4c,"%d",*(int *)(setup + 0x288),uVar4);
      }
      ref2::formatString((ref2 *)local_5c,"%ds",*(undefined4 *)(setup + 0x28c),uVar4);
      lVar8 = (longdouble)(**(code **)(*piVar3 + 0xe0))(piVar3);
      ref2::formatString((ref2 *)local_6c,"%ds",(int)ROUND(lVar8));
      ref2::formatString((ref2 *)local_7c,"%d%c",*(undefined4 *)(setup + 0x29c),0x25);
      uVar4 = *(undefined4 *)(setup + 0x2a0);
      ref2::formatString((ref2 *)local_8c,"%d%c",uVar4,0x25);
      ref2::formatString((ref2 *)local_9c,"%ds",*(undefined4 *)(setup + 0x294));
      ref2::formatString((ref2 *)local_ac,"%d%c",*(undefined4 *)(setup + 0x2a4),0x25);
      if (setup[0x2dc] == (Setup)0x0) {
        pcVar5 = "no";
      }
      else {
        pcVar5 = "yes";
      }
      std::string::string((string *)local_bc,pcVar5,(allocator *)local_cc);
      if (setup[0x2de] == (Setup)0x0) {
        pcVar5 = "off";
      }
      else {
        pcVar5 = "on";
      }
      std::string::string((string *)local_cc,pcVar5,(allocator *)local_dc);
      ref2::formatString((ref2 *)local_dc,"%d",*(undefined4 *)(setup + 0x2ac),uVar4);
      ref2::formatString((ref2 *)local_ec,"%d",*(undefined4 *)(setup + 0x2b0));
      ref2::formatString((ref2 *)local_fc,"%d",*(undefined4 *)(setup + 0x2d4));
      if (setup[0x2dd] == (Setup)0x0) {
        pcVar5 = "off";
      }
      else {
        pcVar5 = "on";
      }
      std::string::string((string *)local_10c,pcVar5,(allocator *)local_11c);
      if (setup[0x2c8] == (Setup)0x0) {
        pcVar5 = "off";
      }
      else {
        pcVar5 = "on";
      }
      uVar4 = extraout_EDX_00;
      std::string::string((string *)local_11c,pcVar5,(allocator *)local_12c);
      ref2::formatString((ref2 *)local_12c,"%d",*(undefined4 *)(setup + 0x2cc),uVar4);
      ref2::formatString((ref2 *)local_13c,"%d",*(undefined4 *)(setup + 0x2d0));
      fVar9 = _DAT_086644ac;
      ref2::formatString((ref2 *)local_14c,"%d%c",
                         (int)ROUND(*(float *)(setup + 0x2e0) * _DAT_086644ac),0x25,_DAT_086644ac);
      ref2::formatString((ref2 *)local_15c,"%d%c",(int)ROUND(fVar9 * *(float *)(setup + 0x2e4)),0x25
                        );
      ref2::formatString((ref2 *)local_16c,"%d%c",*(undefined4 *)(setup + 0x2e8),0x25);
      ref2::formatString((ref2 *)local_17c,"%d%c",*(undefined4 *)(setup + 0x2ec),0x25);
      if (setup[0x325] == (Setup)0x0) {
        pcVar5 = "punish";
      }
      else {
        pcVar5 = "forgive";
      }
      std::string::string((string *)local_18c,pcVar5,(allocator *)local_19c);
      if (setup[0x324] == (Setup)0x0) {
        pcVar5 = "off";
      }
      else {
        pcVar5 = "on";
      }
      std::string::string((string *)local_19c,pcVar5,(allocator *)local_1ac);
      ref2::io::System::getInfo();
      uVar4 = ref2::io::System::getCPUMHZ();
      ref2::formatString((ref2 *)local_1ac,"%d",uVar4,extraout_ECX_00);
      *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      pSVar7 = (ServerData *)(iVar1 + 0x1c);
      matchmaking::ServerData::addData(pSVar7,4,"time_limit",local_2c[0]);
      if ((*(int *)(setup + 0x278) == 1) || (*(int *)(setup + 0x278) == 3)) {
        *(undefined1 *)(local_3c[0] + *(int *)(local_3c[0] + -0xc)) = std::string::_Rep::_S_terminal
        ;
        matchmaking::ServerData::addData(pSVar7,4,"score_limit",local_3c[0]);
      }
      *(undefined1 *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"number_of_rounds",local_4c[0]);
      *(undefined1 *)(local_5c[0] + *(int *)(local_5c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"spawn_wave_time",local_5c[0]);
      *(undefined1 *)(local_6c[0] + *(int *)(local_6c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"spawn_delay",local_6c[0]);
      *(undefined1 *)(local_7c[0] + *(int *)(local_7c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"soldier_friendly_fire",local_7c[0]);
      *(undefined1 *)(local_8c[0] + *(int *)(local_8c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"vehicle_friendly_fire",local_8c[0]);
      *(undefined1 *)(local_9c[0] + *(int *)(local_9c[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"game_start_delay",local_9c[0]);
      if ((*(int *)(setup + 0x278) == 2) || (*(int *)(setup + 0x278) == 4)) {
        *(undefined1 *)(local_ac[0] + *(int *)(local_ac[0] + -0xc)) = std::string::_Rep::_S_terminal
        ;
        matchmaking::ServerData::addData(pSVar7,4,"ticket_ratio",local_ac[0]);
      }
      *(undefined1 *)(local_bc[0] + *(int *)(local_bc[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"allow_nose_cam",local_bc[0]);
      *(undefined1 *)(local_cc[0] + *(int *)(local_cc[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"external_view",local_cc[0]);
      *(undefined1 *)(local_dc[0] + *(int *)(local_dc[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"allied_team_ratio",local_dc[0]);
      *(undefined1 *)(local_ec[0] + *(int *)(local_ec[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"axis_team_ratio",local_ec[0]);
      *(undefined1 *)(local_fc[0] + *(int *)(local_fc[0] + -0xc)) = std::string::_Rep::_S_terminal;
      matchmaking::ServerData::addData(pSVar7,4,"bandwidth_choke_limit",local_fc[0]);
      *(undefined1 *)(local_10c[0] + *(int *)(local_10c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"free_camera",local_10c[0]);
      *(undefined1 *)(local_11c[0] + *(int *)(local_11c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"auto_balance_teams",local_11c[0]);
      *(undefined1 *)(local_12c[0] + *(int *)(local_12c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"name_tag_distance",local_12c[0]);
      *(undefined1 *)(local_13c[0] + *(int *)(local_13c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"name_tag_distance_scope",local_13c[0]);
      *(undefined1 *)(local_14c[0] + *(int *)(local_14c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"kickback",local_14c[0]);
      *(undefined1 *)(local_15c[0] + *(int *)(local_15c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"kickback_on_splash",local_15c[0]);
      *(undefined1 *)(local_16c[0] + *(int *)(local_16c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"soldier_friendly_fire_on_splash",local_16c[0]);
      *(undefined1 *)(local_17c[0] + *(int *)(local_17c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"vehicle_friendly_fire_on_splash",local_17c[0]);
      *(undefined1 *)(local_18c[0] + *(int *)(local_18c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"tk_mode",local_18c[0]);
      *(undefined1 *)(local_19c[0] + *(int *)(local_19c[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"hit_indicator",local_19c[0]);
      *(undefined1 *)(local_1ac[0] + *(int *)(local_1ac[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,&DAT_0866420e,local_1ac[0]);
      if (*(int *)(setup + 0x278) == 4) {
        ref2::formatString((ref2 *)local_1bc,"%d%c",*(undefined4 *)(setup + 0x2b4),0x25);
        ref2::formatString((ref2 *)local_1cc,"%d%c",*(undefined4 *)(setup + 0x2b8),0x25);
        *(undefined1 *)(local_1bc[0] + *(int *)(local_1bc[0] + -0xc)) =
             std::string::_Rep::_S_terminal;
        matchmaking::ServerData::addData(pSVar7,4,"bot_skill",local_1bc[0]);
        *(undefined1 *)(local_1cc[0] + *(int *)(local_1cc[0] + -0xc)) =
             std::string::_Rep::_S_terminal;
        matchmaking::ServerData::addData(pSVar7,4,"cpu_given_to_ai",local_1cc[0]);
        LOCK();
        piVar3 = (int *)(local_1cc[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
        }
        LOCK();
        piVar3 = (int *)(local_1bc[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
        }
      }
      std::ios_base::ios_base(local_268);
      local_2cc[0] = std::stringstream::VTT._8_4_;
      local_26c = 0x8712490;
      *(undefined4 *)((int)local_2cc + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
           std::stringstream::VTT._12_4_;
      std::ios::init((EVP_PKEY_CTX *)
                     ((int)local_2cc + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
      local_2c4 = std::stringstream::VTT._16_4_;
      local_2cc[1] = 0;
      *(undefined4 *)((int)&local_2c4 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
           std::stringstream::VTT._20_4_;
      std::ios::init((EVP_PKEY_CTX *)
                     ((int)&local_2c4 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)));
      *(undefined4 *)((int)local_2cc + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
           std::stringstream::VTT._24_4_;
      local_2cc[0] = 0x87126a4;
      local_26c = 0x87126cc;
      local_2c4 = 0x87126b8;
      local_2c0 = 0x8712540;
      local_2bc = 0;
      local_2b8 = 0;
      local_2b4 = 0x2000;
      local_2b0 = 0;
      local_2ac = 0;
      local_2a8 = 0;
      local_2a4 = 0;
      local_2a0 = (char *)0x0;
      local_29c = (char *)0x0;
      local_298 = 0;
      local_294 = 0;
      std::locale::locale(local_290);
      local_288 = 0;
      local_284 = 0;
      local_280 = 0;
      local_27c = 0;
      local_278 = 0;
      local_274 = 0;
      local_2c0 = 0x8712610;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_2b8 = std::string::_S_empty_rep_storage;
      local_270 = &DAT_0871273c;
      local_2b4 = 0x200;
      local_294 = 0x18;
      (*(code *)std::stringbuf::vtable._64_4_)(&local_2c0,0,0);
      std::ios::init((EVP_PKEY_CTX *)&local_26c);
      piVar3 = (int *)Setup::getActiveMods(setup);
      local_2d0 = *(int *)(*piVar3 + 8);
      iVar1 = *piVar3;
      if (local_2d0 != iVar1) {
        do {
          std::operator<<((ostream *)&local_2c4,(string *)(local_2d0 + 0x10));
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_2d0);
          if (local_2d0 != iVar1) {
            std::operator<<((ostream *)&local_2c4,", ");
          }
        } while (local_2d0 != iVar1);
      }
      if ((local_294 & 0x10) == 0) {
        std::string::string((string *)local_1dc,(string *)&local_270);
      }
      else {
        local_2d8 = *(uint *)(local_270 + -0xc);
        if (local_2a0 < local_29c) {
          puVar6 = &local_2d8;
          local_2d4 = local_298 - (int)local_2a0;
          if (*(uint *)(local_270 + -0xc) <= (uint)(local_298 - (int)local_2a0)) {
            puVar6 = &local_2d4;
          }
          local_2d8 = *puVar6;
        }
        std::string::string<char*>
                  ((string *)local_1dc,local_2a0,local_2a0 + local_2d8,(allocator *)local_1cc);
      }
      *(undefined1 *)(local_1dc[0] + *(int *)(local_1dc[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"active_mods",local_1dc[0]);
      LOCK();
      piVar3 = (int *)(local_1dc[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1dc[0] + -0xc));
      }
      local_2cc[0] = 0x87126a4;
      local_26c = 0x87126cc;
      local_2c4 = 0x87126b8;
      local_2c0 = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_270 + -0xc));
      std::streambuf::~streambuf((streambuf *)&local_2c0);
      std::iostream::~iostream((iostream *)local_2cc);
      std::ios::~ios((ios *)&local_26c);
      uVar4 = Setup::getServerContentCheck(setup);
      sprintf((char *)local_1dc,"%d",uVar4);
      matchmaking::ServerData::addData(pSVar7,4,"content_check",local_1dc);
      sprintf((char *)local_1dc,"%d",(uint)(setup[0x33e] != (Setup)0x0));
      cVar2 = Setup::getPunkBusterServerEnabled(setup);
      sprintf((char *)local_1dc,"%d",(uint)(cVar2 != '\0'));
      matchmaking::ServerData::addData(pSVar7,4,"sv_punkbuster",local_1dc);
      Setup::getServerUnpureMods();
      *(undefined1 *)(local_1cc[0] + *(int *)(local_1cc[0] + -0xc)) = std::string::_Rep::_S_terminal
      ;
      matchmaking::ServerData::addData(pSVar7,4,"unpure_mods",local_1cc[0]);
      LOCK();
      piVar3 = (int *)(local_1cc[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_1ac[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_19c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_18c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_17c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_16c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_15c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_14c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_13c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_12c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_11c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_10c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_fc[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_ec[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_dc[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_cc[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_bc[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_ac[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_9c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_8c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_7c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_6c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_5c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_4c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_3c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_2c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
  }
  return;
}

