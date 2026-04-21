/*
 * Program: Battlefield 1942
 * Function: dice::bf::bfInfoCallback
 * Entry: 00546090
 * Naming: semantic
 */


/* dice::bf::bfInfoCallback(void*, void*) */

void __thiscall dice::bf::bfInfoCallback(bf *this,void *param_1,void *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int *piVar4;
  undefined8 uVar3;
  int iVar5;
  int *piVar6;
  string *psVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  char cVar12;
  uint *puVar11;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  double dVar16;
  undefined1 auStack_2a0 [4];
  undefined1 *local_29c;
  undefined1 *local_298;
  string local_294;
  undefined1 auStack_293 [7];
  undefined1 *local_28c;
  string local_288;
  undefined1 auStack_287 [7];
  undefined1 *local_280;
  allocator aaStack_27c [4];
  undefined1 auStack_278 [4];
  undefined1 *local_274;
  string local_270;
  undefined1 auStack_26f [7];
  undefined1 *local_268;
  string local_264;
  undefined1 auStack_263 [7];
  undefined1 *local_25c;
  string local_258;
  undefined1 auStack_257 [7];
  undefined1 *local_250;
  undefined4 local_24c;
  undefined4 local_248;
  int local_244;
  undefined4 local_240;
  undefined4 local_23c;
  int local_238;
  undefined4 local_234;
  undefined4 local_230;
  int local_22c;
  undefined4 local_228;
  undefined4 local_224;
  int local_220;
  string local_21c;
  undefined1 auStack_21b [7];
  undefined1 *local_214;
  undefined4 local_210;
  undefined4 local_20c;
  int local_208;
  undefined4 local_204;
  undefined4 local_200;
  int local_1fc;
  Game local_1f8;
  undefined1 auStack_1f7 [7];
  undefined1 *local_1f0;
  string local_1ec;
  undefined1 auStack_1eb [7];
  undefined1 *local_1e4;
  Setup local_1e0;
  undefined1 auStack_1df [7];
  undefined1 *local_1d8;
  string local_1d4;
  undefined1 auStack_1d3 [7];
  undefined1 *local_1cc;
  string local_1c8;
  undefined1 auStack_1c7 [7];
  undefined1 *local_1c0;
  string local_1bc;
  undefined1 auStack_1bb [7];
  undefined1 *local_1b4;
  string local_1b0;
  undefined1 auStack_1af [7];
  undefined1 *local_1a8;
  char acStack_1a4 [12];
  string local_198;
  undefined1 auStack_197 [7];
  undefined1 *local_190;
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [12];
  string asStack_12c [12];
  string asStack_120 [12];
  string asStack_114 [12];
  string asStack_108 [12];
  string local_fc [4];
  uint local_f8;
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [120];
  undefined4 local_58;
  undefined4 uStack_54;
  longlong local_50;
  
  uVar15 = (ulonglong)*(uint *)(this + 8);
  if (game == (int *)0x0) {
    return;
  }
  piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,param_2);
  if (piVar4 == (int *)0x0) {
    return;
  }
  Setup::getServerName();
  uVar3 = (**(code **)(*piVar4 + 0x2c4))(piVar4);
  ref2::formatString((char *)&local_288,"%d",uVar3);
  lVar14 = 0;
  iVar5 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(aaStack_27c);
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
            ((__list_imp<void_const*,std::allocator<void_const*>> *)aaStack_27c,
             *(undefined4 *)(iVar5 + 8),iVar5 + 4);
  for (puVar2 = local_274; puVar2 != auStack_278; puVar2 = *(undefined1 **)(puVar2 + 4)) {
    piVar6 = (int *)getBFPlayer(*(IPlayer **)(puVar2 + 8));
    cVar12 = (**(code **)(*piVar6 + 0x5c))();
    if (cVar12 == '\0') {
      lVar14 = lVar14 + 1;
    }
  }
  ref2::formatString((char *)&local_270,"%d",lVar14);
  ref2::formatString((char *)&local_264,"%d",(ulonglong)*(uint *)(setup + 0x374));
  psVar7 = (string *)Setup::getCurrentLevel(setup);
  std::string::string(&local_258,psVar7);
  while (iVar5 = std::string::find(&local_258,"_",0), iVar5 != -1) {
    uVar8 = std::string::find_first_of(&local_258,"_",0);
    std::string::replace(&local_258,uVar8,1," ");
  }
  local_24c = 0;
  local_248 = 0;
  local_244 = 0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  iVar5 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
  iVar9 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
  local_234 = 0;
  local_230 = 0;
  local_22c = 0;
  iVar10 = (**(code **)(*game + 0x84))();
  if (iVar10 == 3) {
    std::string::assign((string *)&local_234,"tdm");
    ref2::formatString((char *)asStack_15c,"%d",(ulonglong)*(uint *)(iVar9 + 0x20));
    std::string::assign((string *)&local_24c,asStack_15c);
    std::string::~string(asStack_15c);
    ref2::formatString((char *)asStack_150,"%d",(ulonglong)*(uint *)(iVar5 + 0x20));
    std::string::assign((string *)&local_240,asStack_150);
    std::string::~string(asStack_150);
  }
  else if (iVar10 < 3) {
    if (iVar10 == 1) {
      std::string::assign((string *)&local_234,"ctf");
      ref2::formatString((char *)asStack_18c,"%d",(ulonglong)*(uint *)(iVar9 + 8));
      std::string::assign((string *)&local_24c,asStack_18c);
      std::string::~string(asStack_18c);
      ref2::formatString((char *)asStack_180,"%d",(ulonglong)*(uint *)(iVar5 + 8));
      std::string::assign((string *)&local_240,asStack_180);
      std::string::~string(asStack_180);
    }
    else if (iVar10 < 1) {
LAB_005464cc:
      std::string::string(asStack_114,"");
      std::string::string(asStack_108,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_114,0,asStack_108);
      std::operator<<(aoStack_d0,"The game type is not defined and is not defult(=GPM_CQ).");
      ref2::Debug::~Debug(aDStack_f0);
      std::string::~string(asStack_108);
      std::string::~string(asStack_114);
    }
    else {
      std::string::assign((string *)&local_234,"conquest");
      ref2::formatString((char *)asStack_174,"%d",(ulonglong)*(uint *)(iVar9 + 0x48));
      std::string::assign((string *)&local_24c,asStack_174);
      std::string::~string(asStack_174);
      ref2::formatString((char *)asStack_168,"%d",(ulonglong)*(uint *)(iVar5 + 0x48));
      std::string::assign((string *)&local_240,asStack_168);
      std::string::~string(asStack_168);
    }
  }
  else if (iVar10 == 5) {
    std::string::assign((string *)&local_234,"objectivemode");
    ref2::formatString((char *)asStack_12c,"%d",(ulonglong)*(uint *)(iVar9 + 0x48));
    std::string::assign((string *)&local_24c,asStack_12c);
    std::string::~string(asStack_12c);
    ref2::formatString((char *)asStack_120,"%d",(ulonglong)*(uint *)(iVar5 + 0x48));
    std::string::assign((string *)&local_240,asStack_120);
    std::string::~string(asStack_120);
  }
  else {
    if (4 < iVar10) goto LAB_005464cc;
    std::string::assign((string *)&local_234,"coop");
    ref2::formatString((char *)asStack_144,"%d",(ulonglong)*(uint *)(iVar9 + 0x48));
    std::string::assign((string *)&local_24c,asStack_144);
    std::string::~string(asStack_144);
    ref2::formatString((char *)asStack_138,"%d",(ulonglong)*(uint *)(iVar5 + 0x48));
    std::string::assign((string *)&local_240,asStack_138);
    std::string::~string(asStack_138);
  }
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  iVar5 = (**(code **)(*game + 0x74))();
  if (iVar5 == 3) {
    std::string::assign((string *)&local_228,"pre");
    goto LAB_00546600;
  }
  if (iVar5 < 3) {
    if (iVar5 == 1) {
      cVar12 = std::operator==(&local_270,&local_264);
      if (cVar12 == '\0') {
        std::string::assign((string *)&local_228,"openplaying");
      }
      else {
        std::string::assign((string *)&local_228,"closedplaying");
      }
      goto LAB_00546600;
    }
    if (0 < iVar5) {
      std::string::assign((string *)&local_228,"end");
      goto LAB_00546600;
    }
  }
  else if (iVar5 < 5) {
    std::string::assign((string *)&local_228,"pause");
    goto LAB_00546600;
  }
  std::string::assign((string *)&local_228,"(unknown)");
LAB_00546600:
  (**(code **)(*piVar4 + 0x284))(local_fc,piVar4);
  if (((ulonglong)(byte)local_fc[0] << 0x20) >> 0x27 == 0) {
    uVar13 = (ulonglong)(byte)local_fc[0] & 0x7f;
  }
  else {
    uVar13 = (ulonglong)local_f8;
  }
  ref2::formatString((char *)&local_21c,"%d",((-uVar13 | uVar13) << 0x20) >> 0x3f);
  std::string::~string(local_fc);
  local_210 = 0;
  local_20c = 0;
  local_208 = 0;
  if (setup[0x368] == (Setup)0x0) {
    std::string::assign((string *)&local_210,"mac");
  }
  else if (setup[0xea] == (Setup)0x0) {
    std::string::assign((string *)&local_210,"1");
  }
  else {
    std::string::assign((string *)&local_210,"2");
  }
  local_204 = 0;
  dVar16 = 0.0;
  local_200 = 0;
  local_1fc = 0;
  if (*(int *)(setup + 0x21c) != 0) {
    dVar16 = (double)RenderSetup::getAverageFps();
  }
  if (15.0 <= dVar16) {
    if ((dVar16 <= 15.0) || (30.0 <= dVar16)) {
      if ((dVar16 <= 30.0) || (50.0 <= dVar16)) {
        if (50.0 < dVar16) {
          std::string::assign((string *)&local_204,"4");
        }
      }
      else {
        std::string::assign((string *)&local_204,"3");
      }
    }
    else {
      std::string::assign((string *)&local_204,"2");
    }
  }
  else {
    std::string::assign((string *)&local_204,"1");
  }
  Game::getVersionNumber(&local_1f8);
  Setup::getModId();
  Setup::getMapId(&local_1e0);
  ref2::formatString((char *)&local_1d4,"%d",(ulonglong)dVar16 >> 0x20,
                     (ulonglong)dVar16 & 0xffffffff);
  uVar3 = 0xffffffffffffffff;
  iVar5 = (**(code **)(*game + 0x118))();
  if (iVar5 != 0) {
    uVar3 = (**(code **)(*game + 0x118))();
  }
  ref2::formatString((char *)&local_1c8,"%d",uVar3);
  uVar13 = 0xffffffffffffffff;
  iVar5 = (**(code **)(*game + 0x118))();
  if (iVar5 != 0) {
    dVar16 = ref2::WorldPref::mWorldTime;
    uStack_54 = (**(code **)(*game + 0x118))();
    local_58 = 0x43300000;
    uVar1 = (uint)(((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0) - dVar16);
    local_50 = (longlong)(int)uVar1;
    uVar13 = (ulonglong)uVar1;
  }
  ref2::formatString((char *)&local_1bc,"%d",uVar13);
  ref2::formatString((char *)&local_1b0,"%d",(ulonglong)*(uint *)(setup + 0x3c8));
  if (((ulonglong)(byte)local_294 << 0x20) >> 0x27 == 0) {
    local_28c = auStack_293;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"hostname",local_28c);
  if (((ulonglong)(byte)local_288 << 0x20) >> 0x27 == 0) {
    local_280 = auStack_287;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"hostport",local_280);
  if (((ulonglong)(byte)local_258 << 0x20) >> 0x27 == 0) {
    local_250 = auStack_257;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"mapname",local_250);
  iVar5 = local_22c;
  if (((ulonglong)(byte)local_234._0_1_ << 0x20) >> 0x27 == 0) {
    iVar5 = (int)&local_234 + 1;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"gametype",iVar5);
  if (((ulonglong)(byte)local_270 << 0x20) >> 0x27 == 0) {
    local_268 = auStack_26f;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"numplayers",local_268);
  if (((ulonglong)(byte)local_264 << 0x20) >> 0x27 == 0) {
    local_25c = auStack_263;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"maxplayers",local_25c);
  iVar5 = local_220;
  if (((ulonglong)(byte)local_228._0_1_ << 0x20) >> 0x27 == 0) {
    iVar5 = (int)&local_228 + 1;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"gamemode",iVar5);
  if (((ulonglong)(byte)local_21c << 0x20) >> 0x27 == 0) {
    local_214 = auStack_21b;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"password",local_214);
  iVar5 = local_208;
  if (((ulonglong)(byte)local_210._0_1_ << 0x20) >> 0x27 == 0) {
    iVar5 = (int)&local_210 + 1;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"dedicated",iVar5);
  iVar5 = local_1fc;
  if (((ulonglong)(byte)local_204._0_1_ << 0x20) >> 0x27 == 0) {
    iVar5 = (int)&local_204 + 1;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"status",iVar5);
  if (((ulonglong)(byte)local_1f8 << 0x20) >> 0x27 == 0) {
    local_1f0 = auStack_1f7;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"version",local_1f0);
  if (((ulonglong)(byte)local_1ec << 0x20) >> 0x27 == 0) {
    local_1e4 = auStack_1eb;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"gameId",local_1e4);
  if (((ulonglong)(byte)local_1e0 << 0x20) >> 0x27 == 0) {
    local_1d8 = auStack_1df;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"mapId",local_1d8);
  if (((ulonglong)(byte)local_1d4 << 0x20) >> 0x27 == 0) {
    local_1cc = auStack_1d3;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"averageFPS",local_1cc);
  iVar5 = local_244;
  if (((ulonglong)(byte)local_24c._0_1_ << 0x20) >> 0x27 == 0) {
    iVar5 = (int)&local_24c + 1;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"tickets1",iVar5);
  iVar5 = local_238;
  if (((ulonglong)(byte)local_240._0_1_ << 0x20) >> 0x27 == 0) {
    iVar5 = (int)&local_240 + 1;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"tickets2",iVar5);
  if (((ulonglong)(byte)local_1c8 << 0x20) >> 0x27 == 0) {
    local_1c0 = auStack_1c7;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"roundTime",local_1c0);
  if (((ulonglong)(byte)local_1bc << 0x20) >> 0x27 == 0) {
    local_1b4 = auStack_1bb;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"roundTimeRemain",local_1b4);
  if (((ulonglong)(byte)local_1b0 << 0x20) >> 0x27 == 0) {
    local_1a8 = auStack_1af;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"reservedslots",local_1a8);
  puVar11 = (uint *)Setup::getActiveMods(setup);
  if (1 < *puVar11) {
    matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"active_mods",",");
  }
  uVar3 = Setup::getServerContentCheck(setup);
  _sprintf(acStack_1a4,"%d",uVar3);
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"content_check",acStack_1a4);
  _sprintf(acStack_1a4,"%d",(ulonglong)(byte)setup[0x49a]);
  uVar13 = Setup::getPunkBusterServerEnabled(setup);
  _sprintf(acStack_1a4,"%d",uVar13 & 0xff);
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"sv_punkbuster",acStack_1a4);
  Setup::getServerUnpureMods();
  if (((ulonglong)(byte)local_198 << 0x20) >> 0x27 == 0) {
    local_190 = auStack_197;
  }
  matchmaking::ServerData::addData((ServerData *)(uVar15 + 0x3c),1,"unpure_mods",local_190);
  std::string::~string(&local_198);
  std::string::~string(&local_1b0);
  std::string::~string(&local_1bc);
  std::string::~string(&local_1c8);
  std::string::~string(&local_1d4);
  std::string::~string((string *)&local_1e0);
  std::string::~string(&local_1ec);
  std::string::~string((string *)&local_1f8);
  std::string::~string((string *)&local_204);
  std::string::~string((string *)&local_210);
  std::string::~string(&local_21c);
  std::string::~string((string *)&local_228);
  std::string::~string((string *)&local_234);
  std::string::~string((string *)&local_240);
  std::string::~string((string *)&local_24c);
  std::string::~string(&local_258);
  std::string::~string(&local_264);
  std::string::~string(&local_270);
  local_29c = local_274;
  local_298 = auStack_278;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_2a0,aaStack_27c,&local_29c,&local_298);
  std::string::~string(&local_288);
  std::string::~string(&local_294);
  return;
}


