/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::registerMenuData
 * Entry: 00469388
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::Vehicle::registerMenuData() */

undefined1 __thiscall dice::bf::menu::Vehicle::registerMenuData(Vehicle *this)

{
  undefined1 uVar1;
  BoolRefData *pBVar2;
  FloatRefData *this_00;
  StringData *this_01;
  IntRefData *this_02;
  char *pcVar3;
  string *psVar4;
  ulonglong uVar5;
  int iVar6;
  BfOccupiedVehicleData *local_638;
  System *local_634;
  Data *local_630;
  Data *local_62c;
  System *local_628;
  Data *local_624;
  BoolRefData *local_620;
  System *local_61c;
  Data *local_618;
  Data *local_614;
  System *local_610;
  Data *local_60c;
  FloatRefData *local_608;
  Data *local_604;
  System *local_600;
  Data *local_5fc;
  Data *local_5f8;
  System *local_5f4;
  Data *local_5f0;
  Data *local_5ec;
  System *local_5e8;
  Data *local_5e4;
  Data *local_5e0;
  System *local_5dc;
  Data *local_5d8;
  IntRefData *local_5d4;
  System *local_5d0;
  Data *local_5cc;
  Data *local_5c8;
  Data *local_5c4;
  System *local_5c0;
  Data *local_5bc;
  StringData *local_5b8;
  BfOccupiedVehicleData **local_5b4;
  string *local_5b0;
  string *local_5ac;
  char *local_5a8;
  char *local_5a4;
  string *local_5a0;
  char *local_59c;
  char *local_598;
  Data **local_594;
  char *local_590;
  char *local_58c;
  char *local_588;
  char *local_584;
  string *local_580;
  string *local_57c;
  char *local_578;
  char *local_574;
  string *local_570;
  char *local_56c;
  char *local_568;
  undefined1 *local_564;
  undefined1 *local_560;
  undefined1 *local_55c;
  undefined1 *local_558;
  char *local_554;
  char *local_550;
  char *local_54c;
  char *local_548;
  string *local_544;
  string *local_540;
  char *local_53c;
  char *local_538;
  string *local_534;
  char *local_530;
  char *local_52c;
  BoolRefData **local_528;
  char *local_524;
  char *local_520;
  char *local_51c;
  char *local_518;
  string *local_514;
  string *local_510;
  char *local_50c;
  char *local_508;
  string *local_504;
  char *local_500;
  char *local_4fc;
  undefined1 *local_4f8;
  undefined1 *local_4f4;
  undefined1 *local_4f0;
  undefined1 *local_4ec;
  char *local_4e8;
  char *local_4e4;
  char *local_4e0;
  char *local_4dc;
  string *local_4d8;
  string *local_4d4;
  char *local_4d0;
  char *local_4cc;
  string *local_4c8;
  char *local_4c4;
  char *local_4c0;
  Data **local_4bc;
  char *local_4b8;
  char *local_4b4;
  char *local_4b0;
  char *local_4ac;
  string *local_4a8;
  string *local_4a4;
  char *local_4a0;
  char *local_49c;
  string *local_498;
  char *local_494;
  char *local_490;
  undefined1 *local_48c;
  undefined1 *local_488;
  undefined1 *local_484;
  undefined1 *local_480;
  char *local_47c;
  char *local_478;
  char *local_474;
  char *local_470;
  string *local_46c;
  string *local_468;
  char *local_464;
  char *local_460;
  string *local_45c;
  char *local_458;
  char *local_454;
  FloatRefData **local_450;
  char *local_44c;
  char *local_448;
  char *local_444;
  char *local_440;
  string *local_43c;
  string *local_438;
  char *local_434;
  char *local_430;
  string *local_42c;
  char *local_428;
  char *local_424;
  undefined1 *local_420;
  undefined1 *local_41c;
  undefined1 *local_418;
  undefined1 *local_414;
  char *local_410;
  char *local_40c;
  char *local_408;
  char *local_404;
  char *local_400;
  char *local_3fc;
  char *local_3f8;
  char *local_3f4;
  Vehicle *local_3f0;
  Vehicle *local_3ec;
  Vehicle *local_3e8;
  Vehicle *local_3e4;
  Vehicle *local_3e0;
  Vehicle *local_3dc;
  Vehicle *local_3d8;
  Data **local_3d4;
  char *local_3d0;
  char *local_3cc;
  char *local_3c8;
  char *local_3c4;
  char *local_3c0;
  char *local_3bc;
  char *local_3b8;
  char *local_3b4;
  undefined1 *local_3b0;
  undefined1 *local_3ac;
  undefined1 *local_3a8;
  undefined1 *local_3a4;
  char *local_3a0;
  char *local_39c;
  char *local_398;
  char *local_394;
  string *local_390;
  string *local_38c;
  char *local_388;
  char *local_384;
  string *local_380;
  char *local_37c;
  char *local_378;
  Data **local_374;
  char *local_370;
  char *local_36c;
  char *local_368;
  char *local_364;
  string *local_360;
  string *local_35c;
  char *local_358;
  char *local_354;
  string *local_350;
  char *local_34c;
  char *local_348;
  undefined1 *local_344;
  undefined1 *local_340;
  undefined1 *local_33c;
  undefined1 *local_338;
  char *local_334;
  char *local_330;
  char *local_32c;
  char *local_328;
  char *local_324;
  char *local_320;
  char *local_31c;
  char *local_318;
  string *local_314;
  string *local_310;
  char *local_30c;
  char *local_308;
  string *local_304;
  char *local_300;
  char *local_2fc;
  Data **local_2f8;
  char *local_2f4;
  char *local_2f0;
  char *local_2ec;
  char *local_2e8;
  string *local_2e4;
  string *local_2e0;
  char *local_2dc;
  char *local_2d8;
  string *local_2d4;
  char *local_2d0;
  char *local_2cc;
  undefined1 *local_2c8;
  undefined1 *local_2c4;
  undefined1 *local_2c0;
  undefined1 *local_2bc;
  char *local_2b8;
  char *local_2b4;
  char *local_2b0;
  char *local_2ac;
  char *local_2a8;
  char *local_2a4;
  char *local_2a0;
  char *local_29c;
  string *local_298;
  string *local_294;
  char *local_290;
  char *local_28c;
  string *local_288;
  char *local_284;
  char *local_280;
  IntRefData **local_27c;
  char *local_278;
  char *local_274;
  char *local_270;
  char *local_26c;
  string *local_268;
  string *local_264;
  char *local_260;
  char *local_25c;
  string *local_258;
  char *local_254;
  char *local_250;
  undefined1 *local_24c;
  undefined1 *local_248;
  undefined1 *local_244;
  undefined1 *local_240;
  char *local_23c;
  char *local_238;
  char *local_234;
  char *local_230;
  string *local_22c;
  string *local_228;
  char *local_224;
  char *local_220;
  string *local_21c;
  char *local_218;
  char *local_214;
  Data **local_210;
  char *local_20c;
  char *local_208;
  char *local_204;
  char *local_200;
  string *local_1fc;
  string *local_1f8;
  char *local_1f4;
  char *local_1f0;
  char *local_1ec;
  char *local_1e8;
  undefined1 *local_1e4;
  undefined1 *local_1e0;
  undefined1 *local_1dc;
  char *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  char *local_1c8;
  char *local_1c4;
  Vehicle *local_1c0;
  Vehicle *local_1bc;
  Vehicle *local_1b8;
  Vehicle *local_1b4;
  Vehicle *local_1b0;
  char *local_1ac;
  char *local_1a8;
  char *local_1a4;
  char *local_1a0;
  char *local_19c;
  char *local_198;
  undefined1 *local_194;
  undefined1 *local_190;
  undefined1 *local_18c;
  char *local_188;
  char *local_184;
  char *local_180;
  string local_17c;
  char acStack_17b [7];
  char *local_174;
  string local_170;
  char acStack_16f [7];
  char *local_168;
  string local_164;
  char acStack_163 [7];
  char *local_15c;
  string local_158;
  char acStack_157 [7];
  char *local_150;
  string local_14c;
  char acStack_14b [7];
  char *local_144;
  string local_140;
  char acStack_13f [7];
  char *local_138;
  string local_134;
  char acStack_133 [7];
  char *local_12c;
  string local_128;
  char acStack_127 [7];
  char *local_120;
  string local_11c;
  char acStack_11b [7];
  char *local_114;
  string local_110;
  char acStack_10f [7];
  char *local_108;
  string local_104;
  char acStack_103 [7];
  char *local_fc;
  string local_f8;
  char acStack_f7 [7];
  char *local_f0;
  string local_ec;
  char acStack_eb [7];
  char *local_e4;
  string local_e0;
  char acStack_df [7];
  char *local_d8;
  string local_d4;
  char acStack_d3 [7];
  char *local_cc;
  string local_c8;
  char acStack_c7 [7];
  char *local_c0;
  string local_bc;
  undefined1 auStack_bb [7];
  undefined1 *local_b4;
  string local_b0;
  undefined1 auStack_af [7];
  undefined1 *local_a8;
  string local_a4;
  undefined1 auStack_a3 [7];
  undefined1 *local_9c;
  string local_98;
  undefined1 auStack_97 [7];
  undefined1 *local_90;
  string local_8c;
  undefined1 auStack_8b [7];
  undefined1 *local_84;
  string local_80;
  undefined1 auStack_7f [7];
  undefined1 *local_78;
  string local_74;
  undefined1 auStack_73 [7];
  undefined1 *local_6c;
  string local_68;
  undefined1 auStack_67 [7];
  undefined1 *local_60;
  string local_5c;
  undefined1 auStack_5b [7];
  undefined1 *local_54;
  string local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  
  (**(code **)(**(int **)(this + 0x14) + 0xc))();
  (**(code **)(**(int **)(this + 0x18) + 0xc))();
  (**(code **)(**(int **)(this + 0x1c) + 0xc))();
  pcVar3 = "Vehicle";
  std::string::string(&local_17c,"Vehicle");
  local_638 = meme::Memory::operator_new((Memory *)0x20,(ulong)pcVar3);
  if (local_638 != (BfOccupiedVehicleData *)0x0) {
    meme::BfOccupiedVehicleData::BfOccupiedVehicleData(local_638,"OccupiedData");
  }
  local_5b4 = &local_638;
  *(BfOccupiedVehicleData **)(this + 0x28) = local_638;
  if (local_638 == (BfOccupiedVehicleData *)0x0) {
    std::string::~string(&local_17c);
    uVar1 = 0;
  }
  else {
    meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x28),"Occupied");
    pcVar3 = "ShowVehicleIcon";
    std::string::string(&local_14c,"ShowVehicleIcon");
    local_634 = *(System **)(this + 4);
    pBVar2 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
    if (pBVar2 != (BoolRefData *)0x0) {
      local_5b0 = &local_14c;
      if ((longlong)(-(((ulonglong)(byte)local_14c << 0x20) >> 0x27) << 0x20) < 0) {
        local_5a0 = &local_14c;
        local_59c = local_144;
        local_5a4 = local_144;
      }
      else {
        local_5ac = &local_14c;
        local_5a8 = acStack_14b;
        local_5a4 = local_5a8;
      }
      local_598 = local_5a4;
      meme::BoolRefData::BoolRefData(pBVar2,this + 0x2c,local_5a4);
    }
    local_594 = &local_62c;
    local_630 = local_62c;
    if (local_62c == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_588 = local_174;
        local_58c = local_174;
      }
      else {
        local_590 = acStack_17b;
        local_58c = local_590;
      }
      local_580 = &local_14c;
      local_584 = local_58c;
      if ((longlong)(-(((ulonglong)(byte)local_14c << 0x20) >> 0x27) << 0x20) < 0) {
        local_570 = &local_14c;
        local_56c = local_144;
        local_574 = local_144;
      }
      else {
        local_57c = &local_14c;
        local_578 = acStack_14b;
        local_574 = local_578;
      }
      local_568 = local_574;
      ref2::formatString((char *)&local_bc,"Failed to register: %s in %s",local_574,local_58c);
      if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
        local_55c = local_b4;
        local_560 = local_b4;
      }
      else {
        local_564 = auStack_bb;
        local_560 = local_564;
      }
      local_558 = local_560;
      _MessageBoxA(0,"Error RegisterData",local_560,0);
      std::string::~string(&local_bc);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_54c = local_174;
        local_550 = local_174;
      }
      else {
        local_554 = acStack_17b;
        local_550 = local_554;
      }
      local_548 = local_550;
      meme::System::registerData(local_634,local_62c,local_550);
    }
    std::string::~string(&local_14c);
    pcVar3 = "ShowTurretIcon";
    std::string::string(&local_140,"ShowTurretIcon");
    local_628 = *(System **)(this + 4);
    local_620 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
    if (local_620 != (BoolRefData *)0x0) {
      local_544 = &local_140;
      if ((longlong)(-(((ulonglong)(byte)local_140 << 0x20) >> 0x27) << 0x20) < 0) {
        local_534 = &local_140;
        local_530 = local_138;
        local_538 = local_138;
      }
      else {
        local_540 = &local_140;
        local_53c = acStack_13f;
        local_538 = local_53c;
      }
      local_52c = local_538;
      meme::BoolRefData::BoolRefData(local_620,this + 0x9c,local_538);
    }
    local_528 = &local_620;
    local_624 = (Data *)local_620;
    if (local_620 == (BoolRefData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_51c = local_174;
        local_520 = local_174;
      }
      else {
        local_524 = acStack_17b;
        local_520 = local_524;
      }
      local_514 = &local_140;
      local_518 = local_520;
      if ((longlong)(-(((ulonglong)(byte)local_140 << 0x20) >> 0x27) << 0x20) < 0) {
        local_504 = &local_140;
        local_500 = local_138;
        local_508 = local_138;
      }
      else {
        local_510 = &local_140;
        local_50c = acStack_13f;
        local_508 = local_50c;
      }
      local_4fc = local_508;
      ref2::formatString((char *)&local_b0,"Failed to register: %s in %s",local_508,local_520);
      if ((longlong)(-(((ulonglong)(byte)local_b0 << 0x20) >> 0x27) << 0x20) < 0) {
        local_4f0 = local_a8;
        local_4f4 = local_a8;
      }
      else {
        local_4f8 = auStack_af;
        local_4f4 = local_4f8;
      }
      local_4ec = local_4f4;
      _MessageBoxA(0,"Error RegisterData",local_4f4,0);
      std::string::~string(&local_b0);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_4e0 = local_174;
        local_4e4 = local_174;
      }
      else {
        local_4e8 = acStack_17b;
        local_4e4 = local_4e8;
      }
      local_4dc = local_4e4;
      meme::System::registerData(local_628,(Data *)local_620,local_4e4);
    }
    std::string::~string(&local_140);
    pcVar3 = "VehicleHitPoints";
    std::string::string(&local_134,"VehicleHitPoints");
    local_61c = *(System **)(this + 4);
    this_00 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
    if (this_00 != (FloatRefData *)0x0) {
      local_4d8 = &local_134;
      if ((longlong)(-(((ulonglong)(byte)local_134 << 0x20) >> 0x27) << 0x20) < 0) {
        local_4c8 = &local_134;
        local_4c4 = local_12c;
        local_4cc = local_12c;
      }
      else {
        local_4d4 = &local_134;
        local_4d0 = acStack_133;
        local_4cc = local_4d0;
      }
      local_4c0 = local_4cc;
      meme::FloatRefData::FloatRefData(this_00,(float *)(this + 0x30),local_4cc);
    }
    local_4bc = &local_614;
    local_618 = local_614;
    if (local_614 == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_4b0 = local_174;
        local_4b4 = local_174;
      }
      else {
        local_4b8 = acStack_17b;
        local_4b4 = local_4b8;
      }
      local_4a8 = &local_134;
      local_4ac = local_4b4;
      if ((longlong)(-(((ulonglong)(byte)local_134 << 0x20) >> 0x27) << 0x20) < 0) {
        local_498 = &local_134;
        local_494 = local_12c;
        local_49c = local_12c;
      }
      else {
        local_4a4 = &local_134;
        local_4a0 = acStack_133;
        local_49c = local_4a0;
      }
      local_490 = local_49c;
      ref2::formatString((char *)&local_a4,"Failed to register: %s in %s",local_49c,local_4b4);
      if ((longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20) < 0) {
        local_484 = local_9c;
        local_488 = local_9c;
      }
      else {
        local_48c = auStack_a3;
        local_488 = local_48c;
      }
      local_480 = local_488;
      _MessageBoxA(0,"Error RegisterData",local_488,0);
      std::string::~string(&local_a4);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_474 = local_174;
        local_478 = local_174;
      }
      else {
        local_47c = acStack_17b;
        local_478 = local_47c;
      }
      local_470 = local_478;
      meme::System::registerData(local_61c,local_614,local_478);
    }
    std::string::~string(&local_134);
    pcVar3 = "VehicleMaxHitPoints";
    std::string::string(&local_128,"VehicleMaxHitPoints");
    local_610 = *(System **)(this + 4);
    local_608 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar3);
    if (local_608 != (FloatRefData *)0x0) {
      local_46c = &local_128;
      if ((longlong)(-(((ulonglong)(byte)local_128 << 0x20) >> 0x27) << 0x20) < 0) {
        local_45c = &local_128;
        local_458 = local_120;
        local_460 = local_120;
      }
      else {
        local_468 = &local_128;
        local_464 = acStack_127;
        local_460 = local_464;
      }
      local_454 = local_460;
      meme::FloatRefData::FloatRefData(local_608,(float *)(this + 0x34),local_460);
    }
    local_450 = &local_608;
    local_60c = (Data *)local_608;
    if (local_608 == (FloatRefData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_444 = local_174;
        local_448 = local_174;
      }
      else {
        local_44c = acStack_17b;
        local_448 = local_44c;
      }
      local_43c = &local_128;
      local_440 = local_448;
      if ((longlong)(-(((ulonglong)(byte)local_128 << 0x20) >> 0x27) << 0x20) < 0) {
        local_42c = &local_128;
        local_428 = local_120;
        local_430 = local_120;
      }
      else {
        local_438 = &local_128;
        local_434 = acStack_127;
        local_430 = local_434;
      }
      local_424 = local_430;
      ref2::formatString((char *)&local_98,"Failed to register: %s in %s",local_430,local_448);
      if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
        local_418 = local_90;
        local_41c = local_90;
      }
      else {
        local_420 = auStack_97;
        local_41c = local_420;
      }
      local_414 = local_41c;
      _MessageBoxA(0,"Error RegisterData",local_41c,0);
      std::string::~string(&local_98);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_408 = local_174;
        local_40c = local_174;
      }
      else {
        local_410 = acStack_17b;
        local_40c = local_410;
      }
      local_404 = local_40c;
      meme::System::registerData(local_610,(Data *)local_608,local_40c);
    }
    std::string::~string(&local_128);
    pcVar3 = "VehicleIcon";
    std::string::string(&local_11c,"VehicleIcon");
    local_600 = *(System **)(this + 4);
    this_01 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar3);
    if (this_01 != (StringData *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_11c << 0x20) >> 0x27) << 0x20) < 0) {
        local_3f8 = local_114;
        local_3fc = local_114;
      }
      else {
        local_400 = acStack_11b;
        local_3fc = local_400;
      }
      local_3f0 = this + 0x38;
      local_3f4 = local_3fc;
      if ((longlong)(-(((ulonglong)(byte)*local_3f0 << 0x20) >> 0x27) << 0x20) < 0) {
        local_3e4 = *(Vehicle **)(this + 0x40);
        local_3e0 = this + 0x38;
        local_3dc = local_3e4;
      }
      else {
        local_3ec = this + 0x38;
        local_3e8 = this + 0x39;
        local_3e4 = local_3e8;
      }
      local_3d8 = local_3e4;
      meme::StringData::StringData(this_01,(char *)local_3e4,local_3fc);
    }
    local_3d4 = &local_5f8;
    local_5fc = local_5f8;
    if (local_5f8 == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_3c8 = local_174;
        local_3cc = local_174;
      }
      else {
        local_3d0 = acStack_17b;
        local_3cc = local_3d0;
      }
      local_3c4 = local_3cc;
      if ((longlong)(-(((ulonglong)(byte)local_11c << 0x20) >> 0x27) << 0x20) < 0) {
        local_3b8 = local_114;
        local_3bc = local_114;
      }
      else {
        local_3c0 = acStack_11b;
        local_3bc = local_3c0;
      }
      local_3b4 = local_3bc;
      ref2::formatString((char *)&local_8c,"Failed to register: %s in %s",local_3bc,local_3cc);
      if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
        local_3a8 = local_84;
        local_3ac = local_84;
      }
      else {
        local_3b0 = auStack_8b;
        local_3ac = local_3b0;
      }
      local_3a4 = local_3ac;
      _MessageBoxA(0,"Error RegisterData",local_3ac,0);
      std::string::~string(&local_8c);
      local_604 = (Data *)0x0;
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_398 = local_174;
        local_39c = local_174;
      }
      else {
        local_3a0 = acStack_17b;
        local_39c = local_3a0;
      }
      local_394 = local_39c;
      meme::System::registerData(local_600,local_5f8,local_39c);
      local_604 = local_5fc;
    }
    *(Data **)(this + 0x44) = local_604;
    std::string::~string(&local_11c);
    pcVar3 = "RedrawVehicleIcon";
    std::string::string(&local_110,"RedrawVehicleIcon");
    local_5f4 = *(System **)(this + 4);
    pBVar2 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
    if (pBVar2 != (BoolRefData *)0x0) {
      local_390 = &local_110;
      if ((longlong)(-(((ulonglong)(byte)local_110 << 0x20) >> 0x27) << 0x20) < 0) {
        local_380 = &local_110;
        local_37c = local_108;
        local_384 = local_108;
      }
      else {
        local_38c = &local_110;
        local_388 = acStack_10f;
        local_384 = local_388;
      }
      local_378 = local_384;
      meme::BoolRefData::BoolRefData(pBVar2,this + 0x48,local_384);
    }
    local_374 = &local_5ec;
    local_5f0 = local_5ec;
    if (local_5ec == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_368 = local_174;
        local_36c = local_174;
      }
      else {
        local_370 = acStack_17b;
        local_36c = local_370;
      }
      local_360 = &local_110;
      local_364 = local_36c;
      if ((longlong)(-(((ulonglong)(byte)local_110 << 0x20) >> 0x27) << 0x20) < 0) {
        local_350 = &local_110;
        local_34c = local_108;
        local_354 = local_108;
      }
      else {
        local_35c = &local_110;
        local_358 = acStack_10f;
        local_354 = local_358;
      }
      local_348 = local_354;
      ref2::formatString((char *)&local_80,"Failed to register: %s in %s",local_354,local_36c);
      if ((longlong)(-(((ulonglong)(byte)local_80 << 0x20) >> 0x27) << 0x20) < 0) {
        local_33c = local_78;
        local_340 = local_78;
      }
      else {
        local_344 = auStack_7f;
        local_340 = local_344;
      }
      local_338 = local_340;
      _MessageBoxA(0,"Error RegisterData",local_340,0);
      std::string::~string(&local_80);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_32c = local_174;
        local_330 = local_174;
      }
      else {
        local_334 = acStack_17b;
        local_330 = local_334;
      }
      local_328 = local_330;
      meme::System::registerData(local_5f4,local_5ec,local_330);
    }
    std::string::~string(&local_110);
    uVar5 = 0;
    while( true ) {
      if (9 < (int)uVar5) break;
      ref2::formatString((char *)&local_170,"VehiclePosX%d",uVar5 + 1);
      ref2::formatString((char *)&local_164,"VehiclePosY%d",uVar5 + 1);
      if ((longlong)(-(((ulonglong)(byte)local_170 << 0x20) >> 0x27) << 0x20) < 0) {
        local_31c = local_168;
        local_320 = local_168;
      }
      else {
        local_324 = acStack_16f;
        local_320 = local_324;
      }
      local_318 = local_320;
      std::string::string(&local_104,local_320);
      psVar4 = &local_17c;
      std::operator+(&local_f8,(char *)psVar4);
      local_5e8 = *(System **)(this + 4);
      this_02 = meme::Memory::operator_new((Memory *)0x14,(ulong)psVar4);
      if (this_02 != (IntRefData *)0x0) {
        local_314 = &local_104;
        if ((longlong)(-(((ulonglong)(byte)local_104 << 0x20) >> 0x27) << 0x20) < 0) {
          local_304 = &local_104;
          local_300 = local_fc;
          local_308 = local_fc;
        }
        else {
          local_310 = &local_104;
          local_30c = acStack_103;
          local_308 = local_30c;
        }
        local_2fc = local_308;
        meme::IntRefData::IntRefData
                  (this_02,(int *)(this + (int)((uVar5 & 0xffffffff) << 2) + 0x4c),local_308);
      }
      local_2f8 = &local_5e0;
      local_5e4 = local_5e0;
      if (local_5e0 == (Data *)0x0) {
        if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
          local_2ec = local_f0;
          local_2f0 = local_f0;
        }
        else {
          local_2f4 = acStack_f7;
          local_2f0 = local_2f4;
        }
        local_2e4 = &local_104;
        local_2e8 = local_2f0;
        if ((longlong)(-(((ulonglong)(byte)local_104 << 0x20) >> 0x27) << 0x20) < 0) {
          local_2d4 = &local_104;
          local_2d0 = local_fc;
          local_2d8 = local_fc;
        }
        else {
          local_2e0 = &local_104;
          local_2dc = acStack_103;
          local_2d8 = local_2dc;
        }
        local_2cc = local_2d8;
        ref2::formatString((char *)&local_74,"Failed to register: %s in %s",local_2d8,
                           ZEXT48(local_2f0));
        if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
          local_2c0 = local_6c;
          local_2c4 = local_6c;
        }
        else {
          local_2c8 = auStack_73;
          local_2c4 = local_2c8;
        }
        local_2bc = local_2c4;
        _MessageBoxA(0,"Error RegisterData",local_2c4,0);
        std::string::~string(&local_74);
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_f8 << 0x20) >> 0x27) << 0x20) < 0) {
          local_2b0 = local_f0;
          local_2b4 = local_f0;
        }
        else {
          local_2b8 = acStack_f7;
          local_2b4 = local_2b8;
        }
        local_2ac = local_2b4;
        meme::System::registerData(local_5e8,local_5e0,local_2b4);
      }
      std::string::~string(&local_f8);
      std::string::~string(&local_104);
      if ((longlong)(-(((ulonglong)(byte)local_164 << 0x20) >> 0x27) << 0x20) < 0) {
        local_2a0 = local_15c;
        local_2a4 = local_15c;
      }
      else {
        local_2a8 = acStack_163;
        local_2a4 = local_2a8;
      }
      local_29c = local_2a4;
      std::string::string(&local_ec,local_2a4);
      psVar4 = &local_17c;
      std::operator+(&local_e0,(char *)psVar4);
      local_5dc = *(System **)(this + 4);
      local_5d4 = meme::Memory::operator_new((Memory *)0x14,(ulong)psVar4);
      if (local_5d4 != (IntRefData *)0x0) {
        local_298 = &local_ec;
        if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
          local_288 = &local_ec;
          local_284 = local_e4;
          local_28c = local_e4;
        }
        else {
          local_294 = &local_ec;
          local_290 = acStack_eb;
          local_28c = local_290;
        }
        local_280 = local_28c;
        meme::IntRefData::IntRefData
                  (local_5d4,(int *)(this + (int)((uVar5 & 0xffffffff) << 2) + 0x74),local_28c);
      }
      local_27c = &local_5d4;
      local_5d8 = (Data *)local_5d4;
      if (local_5d4 == (IntRefData *)0x0) {
        if ((longlong)(-(((ulonglong)(byte)local_e0 << 0x20) >> 0x27) << 0x20) < 0) {
          local_270 = local_d8;
          local_274 = local_d8;
        }
        else {
          local_278 = acStack_df;
          local_274 = local_278;
        }
        local_268 = &local_ec;
        local_26c = local_274;
        if ((longlong)(-(((ulonglong)(byte)local_ec << 0x20) >> 0x27) << 0x20) < 0) {
          local_258 = &local_ec;
          local_254 = local_e4;
          local_25c = local_e4;
        }
        else {
          local_264 = &local_ec;
          local_260 = acStack_eb;
          local_25c = local_260;
        }
        local_250 = local_25c;
        ref2::formatString((char *)&local_68,"Failed to register: %s in %s",ZEXT48(local_25c),
                           local_274);
        if ((longlong)(-(((ulonglong)(byte)local_68 << 0x20) >> 0x27) << 0x20) < 0) {
          local_244 = local_60;
          local_248 = local_60;
        }
        else {
          local_24c = auStack_67;
          local_248 = local_24c;
        }
        local_240 = local_248;
        _MessageBoxA(0,"Error RegisterData",local_248,0);
        std::string::~string(&local_68);
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_e0 << 0x20) >> 0x27) << 0x20) < 0) {
          local_234 = local_d8;
          local_238 = local_d8;
        }
        else {
          local_23c = acStack_df;
          local_238 = local_23c;
        }
        local_230 = local_238;
        meme::System::registerData(local_5dc,(Data *)local_5d4,local_238);
      }
      std::string::~string(&local_e0);
      std::string::~string(&local_ec);
      std::string::~string(&local_164);
      std::string::~string(&local_170);
      uVar5 = uVar5 + 1;
    }
    std::string::string(&local_d4,"ShowVehiclePlayers");
    local_5d0 = *(System **)(this + 4);
    pBVar2 = meme::Memory::operator_new((Memory *)0x10,(ulong)local_5d0);
    if (pBVar2 != (BoolRefData *)0x0) {
      local_22c = &local_d4;
      if ((longlong)(-(((ulonglong)(byte)local_d4 << 0x20) >> 0x27) << 0x20) < 0) {
        local_21c = &local_d4;
        local_218 = local_cc;
        local_220 = local_cc;
      }
      else {
        local_228 = &local_d4;
        local_224 = acStack_d3;
        local_220 = local_224;
      }
      local_214 = local_220;
      meme::BoolRefData::BoolRefData(pBVar2,this + 0x9d,local_220);
    }
    local_210 = &local_5c8;
    local_5cc = local_5c8;
    if (local_5c8 == (Data *)0x0) {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_204 = local_174;
        local_208 = local_174;
      }
      else {
        local_20c = acStack_17b;
        local_208 = local_20c;
      }
      local_1fc = &local_d4;
      local_200 = local_208;
      if ((longlong)(-(((ulonglong)(byte)local_d4 << 0x20) >> 0x27) << 0x20) < 0) {
        local_1ec = local_cc;
        local_1f0 = local_cc;
      }
      else {
        local_1f8 = &local_d4;
        local_1f4 = acStack_d3;
        local_1f0 = local_1f4;
      }
      local_1e8 = local_1f0;
      ref2::formatString((char *)&local_5c,"Failed to register: %s in %s",ZEXT48(local_1f0),
                         local_208);
      if ((longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20) < 0) {
        local_1e0 = local_54;
      }
      else {
        local_54 = auStack_5b;
        local_1e4 = local_54;
      }
      local_1dc = local_54;
      _MessageBoxA(0,"Error RegisterData",local_54,0);
      std::string::~string(&local_5c);
    }
    else {
      if ((longlong)(-(((ulonglong)(byte)local_17c << 0x20) >> 0x27) << 0x20) < 0) {
        local_1d4 = local_174;
      }
      else {
        local_174 = acStack_17b;
        local_1d8 = local_174;
      }
      local_1d0 = local_174;
      meme::System::registerData(local_5d0,local_5c8,local_174);
    }
    std::string::~string(&local_d4);
    for (iVar6 = 0; iVar6 < 7; iVar6 = iVar6 + 1) {
      ref2::formatString((char *)&local_158,"VehiclePlayersText%d",iVar6 + 1);
      psVar4 = &local_17c;
      std::operator+(&local_c8,(char *)psVar4);
      local_5c0 = *(System **)(this + 4);
      local_5b8 = meme::Memory::operator_new((Memory *)0xc,(ulong)psVar4);
      if (local_5b8 != (StringData *)0x0) {
        if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
          local_1c8 = local_150;
          local_1c4 = local_150;
        }
        else {
          local_1cc = acStack_157;
          local_1c4 = local_1cc;
        }
        local_1c0 = this + iVar6 * 0xc + 0xa0;
        if ((longlong)(-(((ulonglong)(byte)*local_1c0 << 0x20) >> 0x27) << 0x20) < 0) {
          local_1b0 = *(Vehicle **)(this + iVar6 * 0xc + 0xa8);
          local_1b4 = local_1b0;
        }
        else {
          local_1bc = this + iVar6 * 0xc + 0xa0;
          local_1b0 = this + iVar6 * 0xc + 0xa1;
          local_1b8 = local_1b0;
        }
        meme::StringData::StringData(local_5b8,(char *)local_1b0,local_1c4);
      }
      local_5bc = (Data *)local_5b8;
      if (local_5b8 == (StringData *)0x0) {
        if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
          local_1a8 = local_c0;
          local_1a4 = local_c0;
        }
        else {
          local_1ac = acStack_c7;
          local_1a4 = local_1ac;
        }
        if ((longlong)(-(((ulonglong)(byte)local_158 << 0x20) >> 0x27) << 0x20) < 0) {
          local_19c = local_150;
          local_198 = local_150;
        }
        else {
          local_1a0 = acStack_157;
          local_198 = local_1a0;
        }
        ref2::formatString((char *)&local_50,"Failed to register: %s in %s",local_198,
                           ZEXT48(local_1a4));
        if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
          local_190 = local_48;
          local_18c = local_48;
        }
        else {
          local_194 = auStack_4f;
          local_18c = local_194;
        }
        _MessageBoxA(0,"Error RegisterData",local_18c,0);
        std::string::~string(&local_50);
        local_5c4 = (Data *)0x0;
      }
      else {
        if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
          local_184 = local_c0;
          local_180 = local_c0;
        }
        else {
          local_188 = acStack_c7;
          local_180 = local_188;
        }
        meme::System::registerData(local_5c0,(Data *)local_5b8,local_180);
        local_5c4 = local_5bc;
      }
      *(Data **)(this + iVar6 * 4 + 0x118) = local_5c4;
      std::string::~string(&local_c8);
      std::string::~string(&local_158);
    }
    std::string::~string(&local_17c);
    uVar1 = 1;
  }
  return uVar1;
}


