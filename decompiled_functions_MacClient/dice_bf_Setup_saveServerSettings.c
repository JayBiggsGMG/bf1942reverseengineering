/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::saveServerSettings
 * Entry: 005d902c
 * Naming: semantic
 */


/* dice::bf::Setup::saveServerSettings(dice::bf::ServerSettings) */

void __thiscall dice::bf::Setup::saveServerSettings(Setup *this,string *param_2)

{
  char cVar3;
  ostream *poVar1;
  ctype *pcVar2;
  string *psVar4;
  longlong lVar5;
  string *psVar6;
  string *psVar7;
  uint local_6e0;
  File aFStack_6dc [4];
  locale alStack_6d8 [8];
  string asStack_6d0 [12];
  string asStack_6c4 [12];
  string asStack_6b8 [12];
  string asStack_6ac [12];
  string asStack_6a0 [12];
  string asStack_694 [12];
  string asStack_688 [12];
  string asStack_67c [12];
  string asStack_670 [12];
  string asStack_664 [12];
  string asStack_658 [12];
  string asStack_64c [12];
  string asStack_640 [12];
  string asStack_634 [12];
  string asStack_628 [12];
  string asStack_61c [12];
  string asStack_610 [12];
  string asStack_604 [12];
  string asStack_5f8 [12];
  string asStack_5ec [12];
  string asStack_5e0 [12];
  string asStack_5d4 [12];
  string asStack_5c8 [12];
  string asStack_5bc [12];
  string asStack_5b0 [12];
  string asStack_5a4 [12];
  string asStack_598 [12];
  string asStack_58c [12];
  string asStack_580 [12];
  string asStack_574 [12];
  string asStack_568 [12];
  string asStack_55c [12];
  string asStack_550 [12];
  string asStack_544 [12];
  string asStack_538 [12];
  string asStack_52c [12];
  string asStack_520 [12];
  string asStack_514 [12];
  string asStack_508 [12];
  string asStack_4fc [12];
  string asStack_4f0 [12];
  string asStack_4e4 [12];
  string asStack_4d8 [12];
  string asStack_4cc [12];
  string asStack_4c0 [12];
  string asStack_4b4 [12];
  string asStack_4a8 [12];
  string asStack_49c [12];
  string local_490;
  undefined1 auStack_48f [7];
  undefined1 *local_488;
  string asStack_484 [12];
  string asStack_478 [12];
  string asStack_46c [12];
  string asStack_460 [12];
  string asStack_454 [12];
  string asStack_448 [12];
  string asStack_43c [12];
  string asStack_430 [12];
  string asStack_424 [12];
  string asStack_418 [12];
  string asStack_40c [12];
  string asStack_400 [12];
  string asStack_3f4 [12];
  string asStack_3e8 [12];
  string asStack_3dc [12];
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  string asStack_3b8 [12];
  string asStack_3ac [12];
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
  string asStack_358 [12];
  string asStack_34c [12];
  string asStack_340 [12];
  string asStack_334 [12];
  string asStack_328 [12];
  string asStack_31c [12];
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [16];
  undefined **local_210 [8];
  locale alStack_1f0 [8];
  undefined1 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined **local_1d4 [15];
  string asStack_198 [84];
  string asStack_144 [12];
  string asStack_138 [56];
  undefined1 auStack_100 [124];
  string asStack_84 [28];
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_68 [104];
  
  if (DAT_00a910f1 == '\0') {
    ref2::io::File::File(aFStack_6dc);
    std::string::string(asStack_6d0,"Settings/");
    std::operator+(asStack_6c4,asStack_6d0,this + 0x350);
    getValidSaveSettingsDir(asStack_6b8,this,asStack_6c4);
    cVar3 = ref2::io::File::open(aFStack_6dc,asStack_6b8,0,1,0);
    std::string::~string(asStack_6b8);
    std::string::~string(asStack_6c4);
    std::string::~string(asStack_6d0);
    if (cVar3 == '\0') {
      ref2::io::File::~File(aFStack_6dc);
    }
    else {
      std::string::string(asStack_6ac,"game.serverName \"");
      ref2::io::File::write(aFStack_6dc,asStack_6ac);
      std::string::~string(asStack_6ac);
      std::string::string(asStack_6a0,param_2);
      ref2::io::File::write(aFStack_6dc,asStack_6a0);
      std::string::~string(asStack_6a0);
      std::string::string(asStack_694,"\"\n");
      ref2::io::File::write(aFStack_6dc,asStack_694);
      std::string::~string(asStack_694);
      std::string::string(asStack_688,"game.serverDedicated ");
      ref2::io::File::write(aFStack_6dc,asStack_688);
      std::string::~string(asStack_688);
      ref2::formatString((char *)asStack_67c,"%d\n",(ulonglong)(byte)param_2[0xc]);
      ref2::io::File::write(aFStack_6dc,asStack_67c);
      std::string::~string(asStack_67c);
      std::string::string(asStack_670,"game.serverGameTime ");
      ref2::io::File::write(aFStack_6dc,asStack_670);
      std::string::~string(asStack_670);
      ref2::formatString((char *)asStack_664,"%d\n",(ulonglong)*(uint *)(param_2 + 0x14));
      ref2::io::File::write(aFStack_6dc,asStack_664);
      std::string::~string(asStack_664);
      std::string::string(asStack_658,"game.serverMaxPlayers ");
      ref2::io::File::write(aFStack_6dc,asStack_658);
      std::string::~string(asStack_658);
      ref2::formatString((char *)asStack_64c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x18));
      ref2::io::File::write(aFStack_6dc,asStack_64c);
      std::string::~string(asStack_64c);
      std::string::string(asStack_640,"game.serverScoreLimit ");
      ref2::io::File::write(aFStack_6dc,asStack_640);
      std::string::~string(asStack_640);
      ref2::formatString((char *)asStack_634,"%d\n",(ulonglong)*(uint *)(param_2 + 0x1c));
      ref2::io::File::write(aFStack_6dc,asStack_634);
      std::string::~string(asStack_634);
      std::string::string(asStack_628,"game.serverInternet ");
      ref2::io::File::write(aFStack_6dc,asStack_628);
      std::string::~string(asStack_628);
      ref2::formatString((char *)asStack_61c,"%d\n",(ulonglong)(byte)param_2[0x40]);
      ref2::io::File::write(aFStack_6dc,asStack_61c);
      std::string::~string(asStack_61c);
      std::string::string(asStack_610,"game.serverNumberOfRounds ");
      ref2::io::File::write(aFStack_6dc,asStack_610);
      std::string::~string(asStack_610);
      ref2::formatString((char *)asStack_604,"%d\n",(ulonglong)*(uint *)(param_2 + 0x20));
      ref2::io::File::write(aFStack_6dc,asStack_604);
      std::string::~string(asStack_604);
      std::string::string(asStack_5f8,"game.serverSpawnTime ");
      ref2::io::File::write(aFStack_6dc,asStack_5f8);
      std::string::~string(asStack_5f8);
      ref2::formatString((char *)asStack_5ec,"%d\n",(ulonglong)*(uint *)(param_2 + 0x24));
      ref2::io::File::write(aFStack_6dc,asStack_5ec);
      std::string::~string(asStack_5ec);
      std::string::string(asStack_5e0,"game.serverSpawnDelay ");
      ref2::io::File::write(aFStack_6dc,asStack_5e0);
      std::string::~string(asStack_5e0);
      ref2::formatString((char *)asStack_5d4,"%d\n",(ulonglong)*(uint *)(param_2 + 0x28));
      ref2::io::File::write(aFStack_6dc,asStack_5d4);
      std::string::~string(asStack_5d4);
      std::string::string(asStack_5c8,"game.serverGameStartDelay ");
      ref2::io::File::write(aFStack_6dc,asStack_5c8);
      std::string::~string(asStack_5c8);
      ref2::formatString((char *)asStack_5bc,"%d\n",(ulonglong)*(uint *)(param_2 + 0x2c));
      ref2::io::File::write(aFStack_6dc,asStack_5bc);
      std::string::~string(asStack_5bc);
      std::string::string(asStack_5b0,"game.serverGameRoundStartDelay ");
      ref2::io::File::write(aFStack_6dc,asStack_5b0);
      std::string::~string(asStack_5b0);
      ref2::formatString((char *)asStack_5a4,"%d\n",(ulonglong)*(uint *)(param_2 + 0x30));
      ref2::io::File::write(aFStack_6dc,asStack_5a4);
      std::string::~string(asStack_5a4);
      std::string::string(asStack_598,"game.serverSoldierFriendlyFire ");
      ref2::io::File::write(aFStack_6dc,asStack_598);
      std::string::~string(asStack_598);
      ref2::formatString((char *)asStack_58c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x34));
      ref2::io::File::write(aFStack_6dc,asStack_58c);
      std::string::~string(asStack_58c);
      std::string::string(asStack_580,"game.serverVehicleFriendlyFire ");
      ref2::io::File::write(aFStack_6dc,asStack_580);
      std::string::~string(asStack_580);
      ref2::formatString((char *)asStack_574,"%d\n",(ulonglong)*(uint *)(param_2 + 0x38));
      ref2::io::File::write(aFStack_6dc,asStack_574);
      std::string::~string(asStack_574);
      std::string::string(asStack_568,"game.serverTicketRatio ");
      ref2::io::File::write(aFStack_6dc,asStack_568);
      std::string::~string(asStack_568);
      ref2::formatString((char *)asStack_55c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x3c));
      ref2::io::File::write(aFStack_6dc,asStack_55c);
      std::string::~string(asStack_55c);
      std::string::string(asStack_550,"game.serverAlliedTeamRatio ");
      ref2::io::File::write(aFStack_6dc,asStack_550);
      std::string::~string(asStack_550);
      ref2::formatString((char *)asStack_544,"%d\n",(ulonglong)*(uint *)(param_2 + 0x44));
      ref2::io::File::write(aFStack_6dc,asStack_544);
      std::string::~string(asStack_544);
      std::string::string(asStack_538,"game.serverAxisTeamRatio ");
      ref2::io::File::write(aFStack_6dc,asStack_538);
      std::string::~string(asStack_538);
      ref2::formatString((char *)asStack_52c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x48));
      ref2::io::File::write(aFStack_6dc,asStack_52c);
      std::string::~string(asStack_52c);
      std::string::string(asStack_520,"game.serverCoopAiSkill ");
      ref2::io::File::write(aFStack_6dc,asStack_520);
      std::string::~string(asStack_520);
      ref2::formatString((char *)asStack_514,"%d\n",(ulonglong)*(uint *)(param_2 + 0x4c));
      ref2::io::File::write(aFStack_6dc,asStack_514);
      std::string::~string(asStack_514);
      std::string::string(asStack_508,"game.serverCoopCpu ");
      ref2::io::File::write(aFStack_6dc,asStack_508);
      std::string::~string(asStack_508);
      ref2::formatString((char *)asStack_4fc,"%d\n",(ulonglong)*(uint *)(param_2 + 0x50));
      ref2::io::File::write(aFStack_6dc,asStack_4fc);
      std::string::~string(asStack_4fc);
      std::string::string(asStack_4f0,"game.serverPassword \"");
      ref2::io::File::write(aFStack_6dc,asStack_4f0);
      std::string::~string(asStack_4f0);
      ref2::io::File::write(aFStack_6dc,param_2 + 0x54);
      std::string::string(asStack_4e4,"\"\n");
      ref2::io::File::write(aFStack_6dc,asStack_4e4);
      std::string::~string(asStack_4e4);
      std::string::string(asStack_4d8,"game.serverReservedPassword \"");
      ref2::io::File::write(aFStack_6dc,asStack_4d8);
      std::string::~string(asStack_4d8);
      ref2::io::File::write(aFStack_6dc,param_2 + 0x60);
      std::string::string(asStack_4cc,"\"\n");
      ref2::io::File::write(aFStack_6dc,asStack_4cc);
      std::string::~string(asStack_4cc);
      ref2::formatString((char *)asStack_4c0,"game.serverNumReservedSlots %d\n",
                         (ulonglong)*(uint *)(param_2 + 0x6c));
      ref2::io::File::write(aFStack_6dc,asStack_4c0);
      std::string::~string(asStack_4c0);
      psVar7 = param_2 + 0x98;
      psVar6 = param_2;
      for (lVar5 = 0; (int)lVar5 < *(int *)(param_2 + 0x110); lVar5 = lVar5 + 1) {
        if (((ulonglong)(byte)*psVar7 << 0x20) >> 0x27 == 0) {
          psVar4 = psVar7 + 1;
        }
        else {
          psVar4 = *(string **)(psVar6 + 0xa0);
        }
        ref2::formatString((char *)asStack_4b4,"game.setServerWelcomeMessage %d \"%s\"\n",lVar5,
                           psVar4);
        ref2::io::File::write(aFStack_6dc,asStack_4b4);
        std::string::~string(asStack_4b4);
        psVar7 = psVar7 + 0xc;
        psVar6 = psVar6 + 0xc;
      }
      std::string::string(asStack_4a8,"game.serverBandwidthChokeLimit ");
      ref2::io::File::write(aFStack_6dc,asStack_4a8);
      std::string::~string(asStack_4a8);
      ref2::formatString((char *)asStack_49c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x7c));
      ref2::io::File::write(aFStack_6dc,asStack_49c);
      std::string::~string(asStack_49c);
      local_1d4[0] = &PTR__ios_00966b48;
      std::ostream::ostream((ostream *)local_210,(streambuf *)&PTR_PTR_00966ab4);
      local_210[2] = (undefined **)0x0;
      local_210[0] = &PTR__ostringstream_00966a6c;
      local_1d4[0] = &PTR__ostringstream_00966a80;
      local_210[1] = &PTR__streambuf_00966b08;
      local_210[3] = (undefined **)0x0;
      local_210[4] = (undefined **)0x0;
      local_210[5] = (undefined **)0x0;
      local_210[6] = (undefined **)0x0;
      local_210[7] = (undefined **)0x0;
      std::locale::locale(alStack_1f0);
      local_1e4 = 0;
      local_1e8 = 0x10;
      local_210[1] = &PTR__stringbuf_00966ac8;
      local_1e0 = 0;
      local_1dc = 0;
      local_1d8 = 0;
      poVar1 = std::operator<<((ostream *)local_210,"game.serverMaxAllowedConnectionType ");
      poVar1 = (ostream *)bf::operator<<(poVar1,*(undefined4 *)(param_2 + 0x80));
      std::ios_base::getloc();
      local_6e0 = (uint)local_6e0._1_3_;
      pcVar2 = std::__use_facet<std::ctype<char>>(alStack_6d8,local_6e0);
      cVar3 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2,10);
      std::locale::~locale(alStack_6d8);
      poVar1 = (ostream *)std::ostream::put(poVar1,cVar3);
      std::ostream::flush(poVar1);
      std::ostringstream::str();
      if (((ulonglong)(byte)local_490 << 0x20) >> 0x27 == 0) {
        local_488 = auStack_48f;
      }
      ref2::formatString((char *)asStack_484,"%s",local_488);
      ref2::io::File::write(aFStack_6dc,asStack_484);
      std::string::~string(asStack_484);
      std::string::~string(&local_490);
      std::string::string(asStack_478,"game.serverAllowNoseCam ");
      ref2::io::File::write(aFStack_6dc,asStack_478);
      std::string::~string(asStack_478);
      ref2::formatString((char *)asStack_46c,"%d\n",(ulonglong)(byte)param_2[0x84]);
      ref2::io::File::write(aFStack_6dc,asStack_46c);
      std::string::~string(asStack_46c);
      std::string::string(asStack_460,"game.serverFreeCamera ");
      ref2::io::File::write(aFStack_6dc,asStack_460);
      std::string::~string(asStack_460);
      ref2::formatString((char *)asStack_454,"%d\n",(ulonglong)(byte)param_2[0x85]);
      ref2::io::File::write(aFStack_6dc,asStack_454);
      std::string::~string(asStack_454);
      std::string::string(asStack_448,"game.serverExternalViews ");
      ref2::io::File::write(aFStack_6dc,asStack_448);
      std::string::~string(asStack_448);
      ref2::formatString((char *)asStack_43c,"%d\n",(ulonglong)(byte)param_2[0x86]);
      ref2::io::File::write(aFStack_6dc,asStack_43c);
      std::string::~string(asStack_43c);
      std::string::string(asStack_430,"game.serverAutoBalanceTeams ");
      ref2::io::File::write(aFStack_6dc,asStack_430);
      std::string::~string(asStack_430);
      ref2::formatString((char *)asStack_424,"%d\n",(ulonglong)(byte)param_2[0x70]);
      ref2::io::File::write(aFStack_6dc,asStack_424);
      std::string::~string(asStack_424);
      std::string::string(asStack_418,"game.serverNameTagDistance ");
      ref2::io::File::write(aFStack_6dc,asStack_418);
      std::string::~string(asStack_418);
      ref2::formatString((char *)asStack_40c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x74));
      ref2::io::File::write(aFStack_6dc,asStack_40c);
      std::string::~string(asStack_40c);
      std::string::string(asStack_400,"game.serverNameTagDistanceScope ");
      ref2::io::File::write(aFStack_6dc,asStack_400);
      std::string::~string(asStack_400);
      ref2::formatString((char *)asStack_3f4,"%d\n",(ulonglong)*(uint *)(param_2 + 0x78));
      ref2::io::File::write(aFStack_6dc,asStack_3f4);
      std::string::~string(asStack_3f4);
      std::string::string(asStack_3e8,"game.serverKickBack ");
      ref2::io::File::write(aFStack_6dc,asStack_3e8);
      std::string::~string(asStack_3e8);
      ref2::formatString((char *)asStack_3dc,"%f\n",
                         (ulonglong)(double)*(float *)(param_2 + 0x88) >> 0x20,
                         (ulonglong)(double)*(float *)(param_2 + 0x88) & 0xffffffff);
      ref2::io::File::write(aFStack_6dc,asStack_3dc);
      std::string::~string(asStack_3dc);
      std::string::string(asStack_3d0,"game.serverKickBackOnSplash ");
      ref2::io::File::write(aFStack_6dc,asStack_3d0);
      std::string::~string(asStack_3d0);
      ref2::formatString((char *)asStack_3c4,"%f\n",
                         (ulonglong)(double)*(float *)(param_2 + 0x8c) >> 0x20,
                         (ulonglong)(double)*(float *)(param_2 + 0x8c) & 0xffffffff);
      ref2::io::File::write(aFStack_6dc,asStack_3c4);
      std::string::~string(asStack_3c4);
      std::string::string(asStack_3b8,"game.serverSoldierFriendlyFireOnSplash ");
      ref2::io::File::write(aFStack_6dc,asStack_3b8);
      std::string::~string(asStack_3b8);
      ref2::formatString((char *)asStack_3ac,"%d\n",(ulonglong)*(uint *)(param_2 + 0x90));
      ref2::io::File::write(aFStack_6dc,asStack_3ac);
      std::string::~string(asStack_3ac);
      std::string::string(asStack_3a0,"game.serverVehicleFriendlyFireOnSplash ");
      ref2::io::File::write(aFStack_6dc,asStack_3a0);
      std::string::~string(asStack_3a0);
      ref2::formatString((char *)asStack_394,"%d\n",(ulonglong)*(uint *)(param_2 + 0x94));
      ref2::io::File::write(aFStack_6dc,asStack_394);
      std::string::~string(asStack_394);
      std::string::string(asStack_388,"game.serverIP ");
      ref2::io::File::write(aFStack_6dc,asStack_388);
      std::string::~string(asStack_388);
      if (((ulonglong)(byte)param_2[0x114] << 0x20) >> 0x27 == 0) {
        psVar6 = param_2 + 0x115;
      }
      else {
        psVar6 = *(string **)(param_2 + 0x11c);
      }
      ref2::formatString((char *)asStack_37c,"%s\n",psVar6);
      ref2::io::File::write(aFStack_6dc,asStack_37c);
      std::string::~string(asStack_37c);
      std::string::string(asStack_370,"game.serverPort ");
      ref2::io::File::write(aFStack_6dc,asStack_370);
      std::string::~string(asStack_370);
      ref2::formatString((char *)asStack_364,"%d\n",(ulonglong)*(uint *)(param_2 + 0x120));
      ref2::io::File::write(aFStack_6dc,asStack_364);
      std::string::~string(asStack_364);
      std::string::string(asStack_358,"game.gameSpyLANPort ");
      ref2::io::File::write(aFStack_6dc,asStack_358);
      std::string::~string(asStack_358);
      ref2::formatString((char *)asStack_34c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x140));
      ref2::io::File::write(aFStack_6dc,asStack_34c);
      std::string::~string(asStack_34c);
      std::string::string(asStack_340,"game.gameSpyPort ");
      ref2::io::File::write(aFStack_6dc,asStack_340);
      std::string::~string(asStack_340);
      ref2::formatString((char *)asStack_334,"%d\n",(ulonglong)*(uint *)(param_2 + 0x144));
      ref2::io::File::write(aFStack_6dc,asStack_334);
      std::string::~string(asStack_334);
      std::string::string(asStack_328,"game.ASEPort ");
      ref2::io::File::write(aFStack_6dc,asStack_328);
      std::string::~string(asStack_328);
      ref2::formatString((char *)asStack_31c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x148));
      ref2::io::File::write(aFStack_6dc,asStack_31c);
      std::string::~string(asStack_31c);
      std::string::string(asStack_310,"game.serverHitIndication ");
      ref2::io::File::write(aFStack_6dc,asStack_310);
      std::string::~string(asStack_310);
      ref2::formatString((char *)asStack_304,"%d\n",(ulonglong)(byte)param_2[0x124]);
      ref2::io::File::write(aFStack_6dc,asStack_304);
      std::string::~string(asStack_304);
      std::string::string(asStack_2f8,"game.serverTKPunishMode ");
      ref2::io::File::write(aFStack_6dc,asStack_2f8);
      std::string::~string(asStack_2f8);
      ref2::formatString((char *)asStack_2ec,"%d\n",(ulonglong)(byte)param_2[0x125]);
      ref2::io::File::write(aFStack_6dc,asStack_2ec);
      std::string::~string(asStack_2ec);
      std::string::string(asStack_2e0,"game.serverCrossHairCenterPoint ");
      ref2::io::File::write(aFStack_6dc,asStack_2e0);
      std::string::~string(asStack_2e0);
      ref2::formatString((char *)asStack_2d4,"%d\n",(ulonglong)(byte)param_2[0x126]);
      ref2::io::File::write(aFStack_6dc,asStack_2d4);
      std::string::~string(asStack_2d4);
      std::string::string(asStack_2c8,"game.serverDeathCameraType ");
      ref2::io::File::write(aFStack_6dc,asStack_2c8);
      std::string::~string(asStack_2c8);
      ref2::formatString((char *)asStack_2bc,"%d\n",(ulonglong)*(uint *)(param_2 + 0x128));
      ref2::io::File::write(aFStack_6dc,asStack_2bc);
      std::string::~string(asStack_2bc);
      std::string::string(asStack_2b0,"game.serverContentCheck ");
      ref2::io::File::write(aFStack_6dc,asStack_2b0);
      std::string::~string(asStack_2b0);
      ref2::formatString((char *)asStack_2a4,"%d\n",(ulonglong)*(uint *)(param_2 + 300));
      ref2::io::File::write(aFStack_6dc,asStack_2a4);
      std::string::~string(asStack_2a4);
      std::string::string(asStack_298,"game.serverEventLogging ");
      ref2::io::File::write(aFStack_6dc,asStack_298);
      std::string::~string(asStack_298);
      ref2::formatString((char *)asStack_28c,"%d\n",(ulonglong)(byte)param_2[0x13c]);
      ref2::io::File::write(aFStack_6dc,asStack_28c);
      std::string::~string(asStack_28c);
      std::string::string(asStack_280,"game.serverEventLogCompression ");
      ref2::io::File::write(aFStack_6dc,asStack_280);
      std::string::~string(asStack_280);
      ref2::formatString((char *)asStack_274,"%d\n",(ulonglong)(byte)param_2[0x13d]);
      ref2::io::File::write(aFStack_6dc,asStack_274);
      std::string::~string(asStack_274);
      std::string::string(asStack_268,"game.objectiveAttackerTicketsMod ");
      ref2::io::File::write(aFStack_6dc,asStack_268);
      std::string::~string(asStack_268);
      ref2::formatString((char *)asStack_25c,"%d\n",(ulonglong)*(uint *)(param_2 + 0x14c));
      ref2::io::File::write(aFStack_6dc,asStack_25c);
      std::string::~string(asStack_25c);
      std::string::string(asStack_250,"game.serverPunkBuster ");
      ref2::io::File::write(aFStack_6dc,asStack_250);
      std::string::~string(asStack_250);
      ref2::formatString((char *)asStack_244,"%d\n",(ulonglong)(byte)this[0x9e]);
      ref2::io::File::write(aFStack_6dc,asStack_244);
      std::string::~string(asStack_244);
      std::string::string(asStack_238,"game.serverUnpureMods \"");
      ref2::io::File::write(aFStack_6dc,asStack_238);
      std::string::~string(asStack_238);
      getServerUnpureMods();
      ref2::io::File::write(aFStack_6dc,asStack_22c);
      std::string::~string(asStack_22c);
      std::string::string(asStack_220,"\"\n");
      ref2::io::File::write(aFStack_6dc,asStack_220);
      std::string::~string(asStack_220);
      ref2::io::File::close(aFStack_6dc);
      if (DAT_00a910f1 == '\0') {
        loadServerSettings();
        std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
        ~__tree_deleter(a_Stack_68);
        std::string::~string(asStack_84);
        ___cxa_vec_cleanup(auStack_100,10,0xc,std::string::~string);
        std::string::~string(asStack_138);
        std::string::~string(asStack_144);
        std::string::~string(asStack_198);
      }
      local_210[0] = &PTR__ostringstream_00966a6c;
      local_1d4[0] = &PTR__ostringstream_00966a80;
      local_210[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_1e0);
      local_210[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_1f0);
      local_210[0] = (undefined **)PTR_PTR_00966ab4;
      *(undefined **)((int)local_210 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
      local_1d4[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_1d4);
      ref2::io::File::~File(aFStack_6dc);
    }
  }
  return;
}


