/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::registerMenuData
 * Entry: 0042aa6c
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BfMenu::registerMenuData() */

undefined8 dice::bf::BfMenu::registerMenuData(void)

{
  BfMenu *in_r3;
  Function *pFVar2;
  undefined8 uVar1;
  ulong in_r4;
  Data *pDVar3;
  ulong uVar4;
  IntRefData *local_718;
  BoolRefData *local_714;
  BfLocaleData *local_710;
  BoolRefData *local_70c;
  IntRefData *local_708;
  BoolRefData *local_704;
  BoolRefData *local_700;
  IntRefData *local_6fc;
  StringData *local_6f8;
  BfEditData *local_6f4;
  BfEditData *local_6f0;
  BfEditData *local_6ec;
  BfEditData *local_6e8;
  BfEditData *local_6e4;
  BfEditData *local_6e0;
  BfEditData *local_6dc;
  BfEditData *local_6d8;
  IntRefData *local_6d4;
  IntRefData *local_6d0;
  WstringData *local_6cc;
  IntRefData *local_6c8;
  WstringData *local_6c4;
  IntRefData *local_6c0;
  StringData *local_6bc;
  WstringData *local_6b8;
  IntRefData *local_6b4;
  IntRefData *local_6b0;
  BfListBoxData *local_6ac;
  BfListBoxData *local_6a8;
  StringData *local_6a4;
  BfEditData *local_6a0;
  IntRefData *local_69c;
  FloatRefData *local_698;
  BoolRefData *local_694;
  StringData *local_690;
  IntRefData *local_68c;
  WstringData *local_688;
  IntRefData *local_684;
  FloatRefData *local_680;
  BoolRefData *local_67c;
  BoolRefData *local_678;
  StringData *local_674;
  StringData *local_670;
  StringData *local_66c;
  StringData *local_668;
  BoolRefData *local_664;
  WstringData *local_660;
  WstringData *local_65c;
  IntRefData *local_658;
  FloatRefData *local_654;
  BoolRefData *local_650;
  StringData *local_64c;
  BoolRefData *local_648;
  BoolRefData *local_644;
  BfEditData *local_640;
  BfEditData *local_63c;
  BfListBoxData *local_638;
  IntRefData *local_634;
  IntRefData *local_630;
  IntRefData *local_62c;
  IntRefData *local_628;
  IntRefData *local_624;
  IntRefData *local_620;
  BoolRefData *local_61c;
  WstringData *local_618;
  BoolRefData *local_614;
  WstringData *local_610;
  BoolRefData *local_60c;
  WstringData *local_608;
  BoolRefData *local_604;
  StringData *local_600;
  BoolRefData *local_5fc;
  WstringData *local_5f8;
  BoolRefData *local_5f4;
  StringData *local_5f0;
  StringData *local_5ec;
  StringData *local_5e8;
  StringData *local_5e4;
  StringData *local_5e0;
  StringData *local_5dc;
  IntRefData *local_5d8;
  WstringData *local_5d4;
  IntRefData *local_5d0;
  WstringData *local_5cc;
  IntRefData *local_5c8;
  MenuMapNode *local_5c4;
  Function *local_5c0;
  Function *local_5bc;
  Function *local_5b8;
  Function *local_5b4;
  Function *local_5b0;
  Function *local_5ac;
  Function *local_5a8;
  Function *local_5a4;
  Function *local_5a0;
  Function *local_59c;
  Function *local_598;
  Function *local_594;
  Function *local_590;
  Function *local_58c;
  IntRefData **local_588;
  BoolRefData **local_584;
  BfLocaleData **local_580;
  BoolRefData **local_57c;
  IntRefData **local_578;
  BoolRefData **local_574;
  BoolRefData **local_570;
  IntRefData **local_56c;
  BfMenu *local_568;
  BfMenu *local_564;
  BfMenu *local_560;
  BfMenu *local_55c;
  BfMenu *local_558;
  BfMenu *local_554;
  BfMenu *local_550;
  StringData **local_54c;
  BfEditData **local_548;
  BfEditData **local_544;
  BfEditData **local_540;
  BfEditData **local_53c;
  BfEditData **local_538;
  BfEditData **local_534;
  BfEditData **local_530;
  BfEditData **local_52c;
  IntRefData **local_528;
  IntRefData **local_524;
  BfMenu *local_520;
  BfMenu *local_51c;
  BfMenu *local_518;
  BfMenu *local_514;
  BfMenu *local_510;
  BfMenu *local_50c;
  BfMenu *local_508;
  WstringData **local_504;
  IntRefData **local_500;
  BfMenu *local_4fc;
  BfMenu *local_4f8;
  BfMenu *local_4f4;
  BfMenu *local_4f0;
  BfMenu *local_4ec;
  BfMenu *local_4e8;
  BfMenu *local_4e4;
  WstringData **local_4e0;
  IntRefData **local_4dc;
  BfMenu *local_4d8;
  BfMenu *local_4d4;
  BfMenu *local_4d0;
  BfMenu *local_4cc;
  BfMenu *local_4c8;
  BfMenu *local_4c4;
  BfMenu *local_4c0;
  StringData **local_4bc;
  BfMenu *local_4b8;
  BfMenu *local_4b4;
  BfMenu *local_4b0;
  BfMenu *local_4ac;
  BfMenu *local_4a8;
  BfMenu *local_4a4;
  BfMenu *local_4a0;
  WstringData **local_49c;
  IntRefData **local_498;
  IntRefData **local_494;
  BfListBoxData **local_490;
  BfListBoxData **local_48c;
  BfMenu *local_488;
  BfMenu *local_484;
  BfMenu *local_480;
  BfMenu *local_47c;
  BfMenu *local_478;
  BfMenu *local_474;
  BfMenu *local_470;
  StringData **local_46c;
  BfEditData **local_468;
  IntRefData **local_464;
  FloatRefData **local_460;
  BoolRefData **local_45c;
  BfMenu *local_458;
  BfMenu *local_454;
  BfMenu *local_450;
  BfMenu *local_44c;
  BfMenu *local_448;
  BfMenu *local_444;
  BfMenu *local_440;
  StringData **local_43c;
  IntRefData **local_438;
  BfMenu *local_434;
  BfMenu *local_430;
  BfMenu *local_42c;
  BfMenu *local_428;
  BfMenu *local_424;
  BfMenu *local_420;
  BfMenu *local_41c;
  WstringData **local_418;
  IntRefData **local_414;
  FloatRefData **local_410;
  BoolRefData **local_40c;
  BoolRefData **local_408;
  BfMenu *local_404;
  BfMenu *local_400;
  BfMenu *local_3fc;
  BfMenu *local_3f8;
  BfMenu *local_3f4;
  BfMenu *local_3f0;
  BfMenu *local_3ec;
  StringData **local_3e8;
  BfMenu *local_3e4;
  BfMenu *local_3e0;
  BfMenu *local_3dc;
  BfMenu *local_3d8;
  BfMenu *local_3d4;
  BfMenu *local_3d0;
  BfMenu *local_3cc;
  StringData **local_3c8;
  BfMenu *local_3c4;
  BfMenu *local_3c0;
  BfMenu *local_3bc;
  BfMenu *local_3b8;
  BfMenu *local_3b4;
  BfMenu *local_3b0;
  BfMenu *local_3ac;
  StringData **local_3a8;
  BfMenu *local_3a4;
  BfMenu *local_3a0;
  BfMenu *local_39c;
  BfMenu *local_398;
  BfMenu *local_394;
  BfMenu *local_390;
  BfMenu *local_38c;
  StringData **local_388;
  BoolRefData **local_384;
  BfMenu *local_380;
  BfMenu *local_37c;
  BfMenu *local_378;
  BfMenu *local_374;
  BfMenu *local_370;
  BfMenu *local_36c;
  BfMenu *local_368;
  WstringData **local_364;
  BfMenu *local_360;
  BfMenu *local_35c;
  BfMenu *local_358;
  BfMenu *local_354;
  BfMenu *local_350;
  BfMenu *local_34c;
  BfMenu *local_348;
  WstringData **local_344;
  IntRefData **local_340;
  FloatRefData **local_33c;
  BoolRefData **local_338;
  BfMenu *local_334;
  BfMenu *local_330;
  BfMenu *local_32c;
  BfMenu *local_328;
  BfMenu *local_324;
  BfMenu *local_320;
  BfMenu *local_31c;
  StringData **local_318;
  BoolRefData **local_314;
  BoolRefData **local_310;
  BfEditData **local_30c;
  BfEditData **local_308;
  BfListBoxData **local_304;
  IntRefData **local_300;
  IntRefData **local_2fc;
  IntRefData **local_2f8;
  IntRefData **local_2f4;
  IntRefData **local_2f0;
  IntRefData **local_2ec;
  BoolRefData **local_2e8;
  BfMenu *local_2e4;
  BfMenu *local_2e0;
  BfMenu *local_2dc;
  BfMenu *local_2d8;
  BfMenu *local_2d4;
  BfMenu *local_2d0;
  BfMenu *local_2cc;
  WstringData **local_2c8;
  BoolRefData **local_2c4;
  BfMenu *local_2c0;
  BfMenu *local_2bc;
  BfMenu *local_2b8;
  BfMenu *local_2b4;
  BfMenu *local_2b0;
  BfMenu *local_2ac;
  BfMenu *local_2a8;
  WstringData **local_2a4;
  BoolRefData **local_2a0;
  BfMenu *local_29c;
  BfMenu *local_298;
  BfMenu *local_294;
  BfMenu *local_290;
  BfMenu *local_28c;
  BfMenu *local_288;
  BfMenu *local_284;
  WstringData **local_280;
  BoolRefData **local_27c;
  BfMenu *local_278;
  BfMenu *local_274;
  BfMenu *local_270;
  BfMenu *local_26c;
  BfMenu *local_268;
  BfMenu *local_264;
  BfMenu *local_260;
  StringData **local_25c;
  BoolRefData **local_258;
  BfMenu *local_254;
  BfMenu *local_250;
  BfMenu *local_24c;
  BfMenu *local_248;
  BfMenu *local_244;
  BfMenu *local_240;
  BfMenu *local_23c;
  WstringData **local_238;
  BoolRefData **local_234;
  BfMenu *local_230;
  BfMenu *local_22c;
  BfMenu *local_228;
  BfMenu *local_224;
  BfMenu *local_220;
  BfMenu *local_21c;
  BfMenu *local_218;
  StringData **local_214;
  BfMenu *local_210;
  BfMenu *local_20c;
  BfMenu *local_208;
  BfMenu *local_204;
  BfMenu *local_200;
  BfMenu *local_1fc;
  BfMenu *local_1f8;
  StringData **local_1f4;
  BfMenu *local_1f0;
  BfMenu *local_1ec;
  BfMenu *local_1e8;
  BfMenu *local_1e4;
  BfMenu *local_1e0;
  BfMenu *local_1dc;
  BfMenu *local_1d8;
  StringData **local_1d4;
  BfMenu *local_1d0;
  BfMenu *local_1cc;
  BfMenu *local_1c8;
  BfMenu *local_1c4;
  BfMenu *local_1c0;
  BfMenu *local_1bc;
  BfMenu *local_1b8;
  StringData **local_1b4;
  BfMenu *local_1b0;
  BfMenu *local_1ac;
  BfMenu *local_1a8;
  BfMenu *local_1a4;
  BfMenu *local_1a0;
  BfMenu *local_19c;
  BfMenu *local_198;
  StringData **local_194;
  BfMenu *local_190;
  BfMenu *local_18c;
  BfMenu *local_188;
  BfMenu *local_184;
  BfMenu *local_180;
  BfMenu *local_17c;
  BfMenu *local_178;
  StringData **local_174;
  IntRefData **local_170;
  BfMenu *local_16c;
  BfMenu *local_168;
  BfMenu *local_164;
  BfMenu *local_160;
  BfMenu *local_15c;
  BfMenu *local_158;
  BfMenu *local_154;
  WstringData **local_150;
  IntRefData **local_14c;
  BfMenu *local_148;
  BfMenu *local_144;
  BfMenu *local_140;
  BfMenu *local_13c;
  BfMenu *local_138;
  BfMenu *local_134;
  BfMenu *local_130;
  WstringData **local_12c;
  IntRefData **local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,in_r4);
  if (pFVar2 != (Function *)0x0) {
    local_120 = _PTR_exit_0092abf8;
    local_5c0 = pFVar2;
    meme::Function::Function(pFVar2,"Exit");
    *(undefined ***)local_5c0 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5c0 + 8) = in_r3;
    *(undefined8 *)(local_5c0 + 0xc) = local_120;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Exit");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_118 = _PTR_exitWhenError_0092ac00;
    local_5bc = pFVar2;
    meme::Function::Function(pFVar2,"ExitWhenError");
    *(undefined ***)local_5bc = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5bc + 8) = in_r3;
    *(undefined8 *)(local_5bc + 0xc) = local_118;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Error");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_110 = _PTR_disconnect_0092ac08;
    local_5b8 = pFVar2;
    meme::Function::Function(pFVar2,"Disconnect");
    *(undefined ***)local_5b8 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5b8 + 8) = in_r3;
    *(undefined8 *)(local_5b8 + 0xc) = local_110;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Join/Disconnect");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_108 = _PTR_startChat_0092ac10;
    local_5b4 = pFVar2;
    meme::Function::Function(pFVar2,"StartChat");
    *(undefined ***)local_5b4 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5b4 + 8) = in_r3;
    *(undefined8 *)(local_5b4 + 0xc) = local_108;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Join");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_100 = _PTR_sendChat_0092ac18;
    local_5b0 = pFVar2;
    meme::Function::Function(pFVar2,"SendChat");
    *(undefined ***)local_5b0 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5b0 + 8) = in_r3;
    *(undefined8 *)(local_5b0 + 0xc) = local_100;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Chat");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_f8 = _PTR_postShowEvent_0092ac20;
    local_5ac = pFVar2;
    meme::Function::Function(pFVar2,"PostShowEvent");
    *(undefined ***)local_5ac = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5ac + 8) = in_r3;
    *(undefined8 *)(local_5ac + 0xc) = local_f8;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_f0 = _PTR_scrollUpChatList_0092ac28;
    local_5a8 = pFVar2;
    meme::Function::Function(pFVar2,"ScrollUpChatList");
    *(undefined ***)local_5a8 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5a8 + 8) = in_r3;
    *(undefined8 *)(local_5a8 + 0xc) = local_f0;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Chat");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_e8 = _PTR_scrollDownChatList_0092ac30;
    local_5a4 = pFVar2;
    meme::Function::Function(pFVar2,"ScrollDownChatList");
    *(undefined ***)local_5a4 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5a4 + 8) = in_r3;
    *(undefined8 *)(local_5a4 + 0xc) = local_e8;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Chat");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_e0 = _PTR_scrollUpUserList_0092ac38;
    local_5a0 = pFVar2;
    meme::Function::Function(pFVar2,"ScrollUpUserList");
    *(undefined ***)local_5a0 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_5a0 + 8) = in_r3;
    *(undefined8 *)(local_5a0 + 0xc) = local_e0;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Chat");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_d8 = _PTR_scrollDownUserList_0092ac40;
    local_59c = pFVar2;
    meme::Function::Function(pFVar2,"ScrollDownUserList");
    *(undefined ***)local_59c = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_59c + 8) = in_r3;
    *(undefined8 *)(local_59c + 0xc) = local_d8;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Chat");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_d0 = _PTR_playMenuOk_0092ac48;
    local_598 = pFVar2;
    meme::Function::Function(pFVar2,"PlayMenuOk");
    *(undefined ***)local_598 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_598 + 8) = in_r3;
    *(undefined8 *)(local_598 + 0xc) = local_d0;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_c8 = _PTR_playMenuCancel_0092ac50;
    local_594 = pFVar2;
    meme::Function::Function(pFVar2,"PlayMenuCancel");
    *(undefined ***)local_594 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_594 + 8) = in_r3;
    *(undefined8 *)(local_594 + 0xc) = local_c8;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_c0 = _PTR_playMenuCheck_0092ac58;
    local_590 = pFVar2;
    meme::Function::Function(pFVar2,"PlayMenuCheck");
    *(undefined ***)local_590 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_590 + 8) = in_r3;
    *(undefined8 *)(local_590 + 0xc) = local_c0;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_b8 = _PTR_playMenuHighLight_0092ac60;
    local_58c = pFVar2;
    meme::Function::Function(pFVar2,"PlayMenuHighLight");
    *(undefined ***)local_58c = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(local_58c + 8) = in_r3;
    *(undefined8 *)(local_58c + 0xc) = local_b8;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_b0 = _PTR_playMenuInvalid_0092ac68;
    meme::Function::Function(pFVar2,"PlayMenuInvalid");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_b0;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_a8 = _PTR_playMenuUnCheck_0092ac70;
    meme::Function::Function(pFVar2,"PlayMenuUnCheck");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_a8;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_a0 = _PTR_playMenuStartGame_0092ac78;
    meme::Function::Function(pFVar2,"PlayMenuStartGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_a0;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_98 = _PTR_playLoadMenuOk_0092ac80;
    meme::Function::Function(pFVar2,"PlayLoadMenuOk");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_98;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_90 = _PTR_playLoadMenuCancel_0092ac88;
    meme::Function::Function(pFVar2,"PlayLoadMenuCancel");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_90;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_88 = _PTR_playLoadMenuHighLight_0092ac90;
    meme::Function::Function(pFVar2,"PlayLoadMenuHighLight");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_88;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_80 = _PTR_playLoadMenuStartGame_0092ac98;
    meme::Function::Function(pFVar2,"PlayLoadMenuStartGame");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_80;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Sound");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_78 = _PTR_playIntro_0092aca0;
    meme::Function::Function(pFVar2,"PlayIntro");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_78;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_70 = _PTR_sayAll_0092aca8;
    meme::Function::Function(pFVar2,"SayAll");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_70;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Chat");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_68 = _PTR_sayTeam_0092acb0;
    meme::Function::Function(pFVar2,"SayTeam");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_68;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Chat");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_60 = _PTR_timeOutServerMessage_0092acb8;
    meme::Function::Function(pFVar2,"TimeOutServerMessage");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_60;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"ServerMessage");
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_58 = _PTR_rentAServer_0092acc0;
    meme::Function::Function(pFVar2,"RentAServer");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_58;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,(char *)0x0);
  pFVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (pFVar2 != (Function *)0x0) {
    local_50 = _PTR_splashscreenURL_0092acc8;
    meme::Function::Function(pFVar2,"SplashscreenURL");
    *(undefined ***)pFVar2 = &PTR__MemberFunction_0096f070;
    *(BfMenu **)(pFVar2 + 8) = in_r3;
    *(undefined8 *)(pFVar2 + 0xc) = local_50;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 0x114),pFVar2,"Splashscreen");
  local_718 = meme::Memory::operator_new((Memory *)0x14,(ulong)pFVar2);
  if (local_718 != (IntRefData *)0x0) {
    meme::IntRefData::IntRefData(local_718,(int *)(in_r3 + 0x140),"InhibitMenuBehavior");
  }
  local_588 = &local_718;
  *(IntRefData **)(in_r3 + 0x144) = local_718;
  if (local_718 == (IntRefData *)0x0) {
    uVar1 = 0;
  }
  else {
    meme::System::registerData(*(System **)(in_r3 + 0x114),*(Data **)(in_r3 + 0x144),(char *)0x0);
    *(undefined4 *)(in_r3 + 0x140) = 0;
    in_r3[0x148] = (BfMenu)0x0;
    local_714 = meme::Memory::operator_new((Memory *)0x10,0);
    if (local_714 != (BoolRefData *)0x0) {
      meme::BoolRefData::BoolRefData(local_714,in_r3 + 0x148,"IsSplashscreen");
    }
    local_584 = &local_714;
    *(BoolRefData **)(in_r3 + 0x14c) = local_714;
    if (local_714 == (BoolRefData *)0x0) {
      uVar1 = 0;
    }
    else {
      pDVar3 = *(Data **)(in_r3 + 0x14c);
      meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,"Splashscreen");
      local_710 = meme::Memory::operator_new((Memory *)0x24,(ulong)pDVar3);
      if (local_710 != (BfLocaleData *)0x0) {
        meme::BfLocaleData::BfLocaleData(local_710,"Locale");
      }
      local_580 = &local_710;
      *(BfLocaleData **)(in_r3 + 0x150) = local_710;
      if (local_710 == (BfLocaleData *)0x0) {
        uVar1 = 0;
      }
      else {
        pDVar3 = *(Data **)(in_r3 + 0x150);
        meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,"Locale");
        local_70c = meme::Memory::operator_new((Memory *)0x10,(ulong)pDVar3);
        if (local_70c != (BoolRefData *)0x0) {
          meme::BoolRefData::BoolRefData(local_70c,in_r3 + 0x154,"Valid");
        }
        local_57c = &local_70c;
        *(BoolRefData **)(in_r3 + 0x158) = local_70c;
        if (local_70c == (BoolRefData *)0x0) {
          uVar1 = 0;
        }
        else {
          pDVar3 = *(Data **)(in_r3 + 0x158);
          meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,"Locale");
          local_708 = meme::Memory::operator_new((Memory *)0x14,(ulong)pDVar3);
          if (local_708 != (IntRefData *)0x0) {
            meme::IntRefData::IntRefData(local_708,(int *)(in_r3 + 0x15c),"InitEffect");
          }
          local_578 = &local_708;
          *(IntRefData **)(in_r3 + 0x160) = local_708;
          if (local_708 == (IntRefData *)0x0) {
            uVar1 = 0;
          }
          else {
            pDVar3 = *(Data **)(in_r3 + 0x160);
            meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,(char *)0x0);
            local_704 = meme::Memory::operator_new((Memory *)0x10,(ulong)pDVar3);
            if (local_704 != (BoolRefData *)0x0) {
              meme::BoolRefData::BoolRefData(local_704,in_r3 + 0x164,"ShowBackground");
            }
            local_574 = &local_704;
            *(BoolRefData **)(in_r3 + 0x168) = local_704;
            if (local_704 == (BoolRefData *)0x0) {
              uVar1 = 0;
            }
            else {
              pDVar3 = *(Data **)(in_r3 + 0x168);
              meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,"FocusEffect/Init");
              local_700 = meme::Memory::operator_new((Memory *)0x10,(ulong)pDVar3);
              if (local_700 != (BoolRefData *)0x0) {
                meme::BoolRefData::BoolRefData(local_700,in_r3 + 0x17c,"IsMainMenu");
              }
              local_570 = &local_700;
              *(BoolRefData **)(in_r3 + 0x180) = local_700;
              if (local_700 == (BoolRefData *)0x0) {
                uVar1 = 0;
              }
              else {
                pDVar3 = *(Data **)(in_r3 + 0x180);
                meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,(char *)0x0);
                local_6fc = meme::Memory::operator_new((Memory *)0x14,(ulong)pDVar3);
                if (local_6fc != (IntRefData *)0x0) {
                  meme::IntRefData::IntRefData(local_6fc,(int *)(in_r3 + 0x188),"Navigate");
                }
                local_56c = &local_6fc;
                *(IntRefData **)(in_r3 + 0x18c) = local_6fc;
                if (local_6fc == (IntRefData *)0x0) {
                  uVar1 = 0;
                }
                else {
                  pDVar3 = *(Data **)(in_r3 + 0x18c);
                  meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,(char *)0x0);
                  local_6f8 = meme::Memory::operator_new((Memory *)0xc,(ulong)pDVar3);
                  if (local_6f8 != (StringData *)0x0) {
                    local_568 = in_r3 + 400;
                    if ((longlong)(-(((ulonglong)(byte)*local_568 << 0x20) >> 0x27) << 0x20) < 0) {
                      local_558 = in_r3 + 400;
                      local_55c = *(BfMenu **)(in_r3 + 0x198);
                      local_554 = local_55c;
                    }
                    else {
                      local_564 = in_r3 + 400;
                      local_560 = in_r3 + 0x191;
                      local_55c = local_560;
                    }
                    local_550 = local_55c;
                    meme::StringData::StringData(local_6f8,(char *)local_55c,"Version");
                  }
                  local_54c = &local_6f8;
                  *(StringData **)(in_r3 + 0x19c) = local_6f8;
                  if (local_6f8 == (StringData *)0x0) {
                    uVar1 = 0;
                  }
                  else {
                    pDVar3 = *(Data **)(in_r3 + 0x19c);
                    meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,(char *)0x0);
                    local_6f4 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar3);
                    if (local_6f4 != (BfEditData *)0x0) {
                      meme::BfEditData::BfEditData(local_6f4,"ConfirmEditPlayerName");
                    }
                    local_548 = &local_6f4;
                    *(BfEditData **)(in_r3 + 0x1ac) = local_6f4;
                    if (local_6f4 == (BfEditData *)0x0) {
                      uVar1 = 0;
                    }
                    else {
                      pDVar3 = *(Data **)(in_r3 + 0x1ac);
                      meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit");
                      local_6f0 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar3);
                      if (local_6f0 != (BfEditData *)0x0) {
                        meme::BfEditData::BfEditData(local_6f0,"ConfirmEditProfileName");
                      }
                      local_544 = &local_6f0;
                      *(BfEditData **)(in_r3 + 0x1b0) = local_6f0;
                      if (local_6f0 == (BfEditData *)0x0) {
                        uVar1 = 0;
                      }
                      else {
                        pDVar3 = *(Data **)(in_r3 + 0x1b0);
                        meme::System::registerData(*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit")
                        ;
                        local_6ec = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar3);
                        if (local_6ec != (BfEditData *)0x0) {
                          meme::BfEditData::BfEditData(local_6ec,"ConfirmEditJoinServerIp");
                        }
                        local_540 = &local_6ec;
                        *(BfEditData **)(in_r3 + 0x1b4) = local_6ec;
                        if (local_6ec == (BfEditData *)0x0) {
                          uVar1 = 0;
                        }
                        else {
                          pDVar3 = *(Data **)(in_r3 + 0x1b4);
                          meme::System::registerData
                                    (*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit");
                          local_6e8 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar3);
                          if (local_6e8 != (BfEditData *)0x0) {
                            meme::BfEditData::BfEditData(local_6e8,"ConfirmEditJoinServerPort");
                          }
                          local_53c = &local_6e8;
                          *(BfEditData **)(in_r3 + 0x1b8) = local_6e8;
                          if (local_6e8 == (BfEditData *)0x0) {
                            uVar1 = 0;
                          }
                          else {
                            pDVar3 = *(Data **)(in_r3 + 0x1b8);
                            meme::System::registerData
                                      (*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit");
                            local_6e4 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar3);
                            if (local_6e4 != (BfEditData *)0x0) {
                              meme::BfEditData::BfEditData(local_6e4,"PlayerNameEditData");
                            }
                            local_538 = &local_6e4;
                            *(BfEditData **)(in_r3 + 0x1bc) = local_6e4;
                            if (local_6e4 == (BfEditData *)0x0) {
                              uVar1 = 0;
                            }
                            else {
                              pDVar3 = *(Data **)(in_r3 + 0x1bc);
                              meme::System::registerData
                                        (*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit");
                              local_6e0 = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar3);
                              if (local_6e0 != (BfEditData *)0x0) {
                                meme::BfEditData::BfEditData(local_6e0,"ServerNameEditData");
                              }
                              local_534 = &local_6e0;
                              *(BfEditData **)(in_r3 + 0x1c0) = local_6e0;
                              if (local_6e0 == (BfEditData *)0x0) {
                                uVar1 = 0;
                              }
                              else {
                                pDVar3 = *(Data **)(in_r3 + 0x1c0);
                                meme::System::registerData
                                          (*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit");
                                local_6dc = meme::Memory::operator_new((Memory *)0x1c,(ulong)pDVar3)
                                ;
                                if (local_6dc != (BfEditData *)0x0) {
                                  meme::BfEditData::BfEditData(local_6dc,"PasswordEditData");
                                }
                                local_530 = &local_6dc;
                                *(BfEditData **)(in_r3 + 0x1c4) = local_6dc;
                                if (local_6dc == (BfEditData *)0x0) {
                                  uVar1 = 0;
                                }
                                else {
                                  pDVar3 = *(Data **)(in_r3 + 0x1c4);
                                  meme::System::registerData
                                            (*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit");
                                  local_6d8 = meme::Memory::operator_new
                                                        ((Memory *)0x1c,(ulong)pDVar3);
                                  if (local_6d8 != (BfEditData *)0x0) {
                                    meme::BfEditData::BfEditData(local_6d8,"EditDataInt");
                                  }
                                  local_52c = &local_6d8;
                                  *(BfEditData **)(in_r3 + 0x1c8) = local_6d8;
                                  if (local_6d8 == (BfEditData *)0x0) {
                                    uVar1 = 0;
                                  }
                                  else {
                                    pDVar3 = *(Data **)(in_r3 + 0x1c8);
                                    meme::System::registerData
                                              (*(System **)(in_r3 + 0x114),pDVar3,"ConfirmEdit");
                                    local_6d4 = meme::Memory::operator_new
                                                          ((Memory *)0x14,(ulong)pDVar3);
                                    if (local_6d4 != (IntRefData *)0x0) {
                                      meme::IntRefData::IntRefData
                                                (local_6d4,(int *)(in_r3 + 0x208),"ShowConfirmText")
                                      ;
                                    }
                                    local_528 = &local_6d4;
                                    *(IntRefData **)(in_r3 + 0x20c) = local_6d4;
                                    if (local_6d4 == (IntRefData *)0x0) {
                                      uVar1 = 0;
                                    }
                                    else {
                                      pDVar3 = *(Data **)(in_r3 + 0x20c);
                                      meme::System::registerData
                                                (*(System **)(in_r3 + 0x114),pDVar3,"Options");
                                      local_6d0 = meme::Memory::operator_new
                                                            ((Memory *)0x14,(ulong)pDVar3);
                                      if (local_6d0 != (IntRefData *)0x0) {
                                        meme::IntRefData::IntRefData
                                                  (local_6d0,(int *)(in_r3 + 0x210),"ShowErrorText")
                                        ;
                                      }
                                      local_524 = &local_6d0;
                                      *(IntRefData **)(in_r3 + 0x214) = local_6d0;
                                      if (local_6d0 == (IntRefData *)0x0) {
                                        uVar1 = 0;
                                      }
                                      else {
                                        pDVar3 = *(Data **)(in_r3 + 0x214);
                                        meme::System::registerData
                                                  (*(System **)(in_r3 + 0x114),pDVar3,
                                                   "InfoErrorMessage");
                                        local_6cc = meme::Memory::operator_new
                                                              ((Memory *)0xc,(ulong)pDVar3);
                                        if (local_6cc != (WstringData *)0x0) {
                                          local_520 = in_r3 + 0x218;
                                          if ((longlong)
                                              (-(((ulonglong)(byte)*local_520 << 0x20) >> 0x27) <<
                                              0x20) < 0) {
                                            local_514 = *(BfMenu **)(in_r3 + 0x220);
                                            local_510 = in_r3 + 0x218;
                                            local_50c = local_514;
                                          }
                                          else {
                                            local_51c = in_r3 + 0x218;
                                            local_518 = in_r3 + 0x21c;
                                            local_514 = local_518;
                                          }
                                          local_508 = local_514;
                                          meme::WstringData::WstringData
                                                    (local_6cc,(wchar_t *)local_514,"ErrorText");
                                        }
                                        local_504 = &local_6cc;
                                        *(WstringData **)(in_r3 + 0x224) = local_6cc;
                                        if (local_6cc == (WstringData *)0x0) {
                                          uVar1 = 0;
                                        }
                                        else {
                                          pDVar3 = *(Data **)(in_r3 + 0x224);
                                          meme::System::registerData
                                                    (*(System **)(in_r3 + 0x114),pDVar3,
                                                     "InfoErrorMessage");
                                          local_6c8 = meme::Memory::operator_new
                                                                ((Memory *)0x14,(ulong)pDVar3);
                                          if (local_6c8 != (IntRefData *)0x0) {
                                            meme::IntRefData::IntRefData
                                                      (local_6c8,(int *)(in_r3 + 0x228),
                                                       "ShowInfoText");
                                          }
                                          local_500 = &local_6c8;
                                          *(IntRefData **)(in_r3 + 0x22c) = local_6c8;
                                          if (local_6c8 == (IntRefData *)0x0) {
                                            uVar1 = 0;
                                          }
                                          else {
                                            pDVar3 = *(Data **)(in_r3 + 0x22c);
                                            meme::System::registerData
                                                      (*(System **)(in_r3 + 0x114),pDVar3,
                                                       "InfoErrorMessage");
                                            local_6c4 = meme::Memory::operator_new
                                                                  ((Memory *)0xc,(ulong)pDVar3);
                                            if (local_6c4 != (WstringData *)0x0) {
                                              local_4fc = in_r3 + 0x230;
                                              if ((longlong)
                                                  (-(((ulonglong)(byte)in_r3[0x230] << 0x20) >> 0x27
                                                    ) << 0x20) < 0) {
                                                local_4ec = in_r3 + 0x230;
                                                local_4f0 = *(BfMenu **)(in_r3 + 0x238);
                                                local_4e8 = local_4f0;
                                              }
                                              else {
                                                local_4f8 = in_r3 + 0x230;
                                                local_4f4 = in_r3 + 0x234;
                                                local_4f0 = local_4f4;
                                              }
                                              local_4e4 = local_4f0;
                                              meme::WstringData::WstringData
                                                        (local_6c4,(wchar_t *)local_4f0,"InfoText");
                                            }
                                            local_4e0 = &local_6c4;
                                            *(WstringData **)(in_r3 + 0x23c) = local_6c4;
                                            if (local_6c4 == (WstringData *)0x0) {
                                              uVar1 = 0;
                                            }
                                            else {
                                              pDVar3 = *(Data **)(in_r3 + 0x23c);
                                              meme::System::registerData
                                                        (*(System **)(in_r3 + 0x114),pDVar3,
                                                         "InfoErrorMessage");
                                              local_6c0 = meme::Memory::operator_new
                                                                    ((Memory *)0x14,(ulong)pDVar3);
                                              if (local_6c0 != (IntRefData *)0x0) {
                                                meme::IntRefData::IntRefData
                                                          (local_6c0,(int *)(in_r3 + 0x240),
                                                           "ShowBigErrorText");
                                              }
                                              local_4dc = &local_6c0;
                                              *(IntRefData **)(in_r3 + 0x244) = local_6c0;
                                              if (local_6c0 == (IntRefData *)0x0) {
                                                uVar1 = 0;
                                              }
                                              else {
                                                pDVar3 = *(Data **)(in_r3 + 0x244);
                                                meme::System::registerData
                                                          (*(System **)(in_r3 + 0x114),pDVar3,
                                                           "InfoErrorMessage");
                                                local_6bc = meme::Memory::operator_new
                                                                      ((Memory *)0xc,(ulong)pDVar3);
                                                if (local_6bc != (StringData *)0x0) {
                                                  local_4d8 = in_r3 + 0x248;
                                                  if ((longlong)
                                                      (-(((ulonglong)(byte)in_r3[0x248] << 0x20) >>
                                                        0x27) << 0x20) < 0) {
                                                    local_4c8 = in_r3 + 0x248;
                                                    local_4cc = *(BfMenu **)(in_r3 + 0x250);
                                                    local_4c4 = local_4cc;
                                                  }
                                                  else {
                                                    local_4d4 = in_r3 + 0x248;
                                                    local_4d0 = in_r3 + 0x249;
                                                    local_4cc = local_4d0;
                                                  }
                                                  local_4c0 = local_4cc;
                                                  meme::StringData::StringData
                                                            (local_6bc,(char *)local_4cc,
                                                             "BigErrorText");
                                                }
                                                local_4bc = &local_6bc;
                                                *(StringData **)(in_r3 + 0x254) = local_6bc;
                                                if (local_6bc == (StringData *)0x0) {
                                                  uVar1 = 0;
                                                }
                                                else {
                                                  pDVar3 = *(Data **)(in_r3 + 0x254);
                                                  meme::System::registerData
                                                            (*(System **)(in_r3 + 0x114),pDVar3,
                                                             "InfoErrorMessage");
                                                  local_6b8 = meme::Memory::operator_new
                                                                        ((Memory *)0xc,(ulong)pDVar3
                                                                        );
                                                  if (local_6b8 != (WstringData *)0x0) {
                                                    local_4b8 = in_r3 + 600;
                                                    if ((longlong)
                                                        (-(((ulonglong)(byte)*local_4b8 << 0x20) >>
                                                          0x27) << 0x20) < 0) {
                                                      local_4ac = *(BfMenu **)(in_r3 + 0x260);
                                                      local_4a8 = in_r3 + 600;
                                                      local_4a4 = local_4ac;
                                                    }
                                                    else {
                                                      local_4b4 = in_r3 + 600;
                                                      local_4b0 = in_r3 + 0x25c;
                                                      local_4ac = local_4b0;
                                                    }
                                                    local_4a0 = local_4ac;
                                                    meme::WstringData::WstringData
                                                              (local_6b8,(wchar_t *)local_4ac,
                                                               "BigErrorTitle");
                                                  }
                                                  local_49c = &local_6b8;
                                                  *(WstringData **)(in_r3 + 0x264) = local_6b8;
                                                  if (local_6b8 == (WstringData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x264);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               "InfoErrorMessage");
                                                    local_6b4 = meme::Memory::operator_new
                                                                          ((Memory *)0x14,
                                                                           (ulong)pDVar3);
                                                    if (local_6b4 != (IntRefData *)0x0) {
                                                      meme::IntRefData::IntRefData
                                                                (local_6b4,(int *)(in_r3 + 500),
                                                                 "IsInMultiplayerMenu");
                                                    }
                                                    local_498 = &local_6b4;
                                                    *(IntRefData **)(in_r3 + 0x1f8) = local_6b4;
                                                    if (local_6b4 == (IntRefData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x1f8);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 "Join");
                                                      local_6b0 = meme::Memory::operator_new
                                                                            ((Memory *)0x14,
                                                                             (ulong)pDVar3);
                                                      if (local_6b0 != (IntRefData *)0x0) {
                                                        meme::IntRefData::IntRefData
                                                                  (local_6b0,(int *)(in_r3 + 0x1e8),
                                                                   "ShowDisconnect");
                                                      }
                                                      local_494 = &local_6b0;
                                                      *(IntRefData **)(in_r3 + 0x1ec) = local_6b0;
                                                      if (local_6b0 == (IntRefData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 0x1ec);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,"Join/Disconnect");
                                                        local_6ac = meme::Memory::operator_new
                                                                              ((Memory *)0x6c,
                                                                               (ulong)pDVar3);
                                                        if (local_6ac != (BfListBoxData *)0x0) {
                                                          meme::BfListBoxData::BfListBoxData
                                                                    (local_6ac,"ServerChatList");
                                                        }
                                                        local_490 = &local_6ac;
                                                        *(BfListBoxData **)(in_r3 + 0x1cc) =
                                                             local_6ac;
                                                        if (local_6ac == (BfListBoxData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     *(Data **)(in_r3 + 0x1cc),
                                                                     "Chat");
                                                          uVar4 = 100;
                                                          meme::BfListBoxData::addColumn
                                                                    (*(BfListBoxData **)
                                                                      (in_r3 + 0x1cc),100);
                                                          local_6a8 = meme::Memory::operator_new
                                                                                ((Memory *)0x6c,
                                                                                 uVar4);
                                                          if (local_6a8 != (BfListBoxData *)0x0) {
                                                            meme::BfListBoxData::BfListBoxData
                                                                      (local_6a8,"UserOnlineList");
                                                          }
                                                          local_48c = &local_6a8;
                                                          *(BfListBoxData **)(in_r3 + 0x1d0) =
                                                               local_6a8;
                                                          if (local_6a8 == (BfListBoxData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       *(Data **)(in_r3 + 0x1d0),
                                                                       "Chat");
                                                            uVar4 = 200;
                                                            meme::BfListBoxData::addColumn
                                                                      (*(BfListBoxData **)
                                                                        (in_r3 + 0x1d0),200);
                                                            local_6a4 = meme::Memory::operator_new
                                                                                  ((Memory *)0xc,
                                                                                   uVar4);
                                                            if (local_6a4 != (StringData *)0x0) {
                                                              local_488 = in_r3 + 0x1d4;
                                                              if ((longlong)
                                                                  (-(((ulonglong)(byte)*local_488 <<
                                                                     0x20) >> 0x27) << 0x20) < 0) {
                                                                local_47c = *(BfMenu **)
                                                                             (in_r3 + 0x1dc);
                                                                local_478 = in_r3 + 0x1d4;
                                                                local_474 = local_47c;
                                                              }
                                                              else {
                                                                local_484 = in_r3 + 0x1d4;
                                                                local_480 = in_r3 + 0x1d5;
                                                                local_47c = local_480;
                                                              }
                                                              local_470 = local_47c;
                                                              meme::StringData::StringData
                                                                        (local_6a4,(char *)local_47c
                                                                         ,"ServerChat");
                                                            }
                                                            local_46c = &local_6a4;
                                                            *(StringData **)(in_r3 + 0x1e0) =
                                                                 local_6a4;
                                                            if (local_6a4 == (StringData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x1e0);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,"Chat");
                                                              local_6a0 = meme::Memory::operator_new
                                                                                    ((Memory *)0x1c,
                                                                                     (ulong)pDVar3);
                                                              if (local_6a0 != (BfEditData *)0x0) {
                                                                meme::BfEditData::BfEditData
                                                                          (local_6a0,
                                                                           "ServerChatEdit");
                                                              }
                                                              local_468 = &local_6a0;
                                                              *(BfEditData **)(in_r3 + 0x1e4) =
                                                                   local_6a0;
                                                              if (local_6a0 == (BfEditData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x1e4);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           "Chat");
                                                                local_69c = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0x14,(ulong
                                                  )pDVar3);
                                                  if (local_69c != (IntRefData *)0x0) {
                                                    meme::IntRefData::IntRefData
                                                              (local_69c,(int *)(in_r3 + 0x268),
                                                               "GUIIndex");
                                                  }
                                                  local_464 = &local_69c;
                                                  *(IntRefData **)(in_r3 + 0x26c) = local_69c;
                                                  if (local_69c == (IntRefData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x26c);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               (char *)0x0);
                                                    local_698 = meme::Memory::operator_new
                                                                          ((Memory *)0x14,
                                                                           (ulong)pDVar3);
                                                    if (local_698 != (FloatRefData *)0x0) {
                                                      meme::FloatRefData::FloatRefData
                                                                (local_698,(float *)(in_r3 + 0x270),
                                                                 "IconLookRotation");
                                                    }
                                                    local_460 = &local_698;
                                                    *(FloatRefData **)(in_r3 + 0x274) = local_698;
                                                    if (local_698 == (FloatRefData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x274);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 (char *)0x0);
                                                      local_694 = meme::Memory::operator_new
                                                                            ((Memory *)0x10,
                                                                             (ulong)pDVar3);
                                                      if (local_694 != (BoolRefData *)0x0) {
                                                        meme::BoolRefData::BoolRefData
                                                                  (local_694,in_r3 + 0x278,
                                                                   "ShowTime");
                                                      }
                                                      local_45c = &local_694;
                                                      *(BoolRefData **)(in_r3 + 0x27c) = local_694;
                                                      if (local_694 == (BoolRefData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 0x27c);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,"Time");
                                                        local_690 = meme::Memory::operator_new
                                                                              ((Memory *)0xc,
                                                                               (ulong)pDVar3);
                                                        if (local_690 != (StringData *)0x0) {
                                                          local_458 = in_r3 + 0x288;
                                                          if ((longlong)
                                                              (-(((ulonglong)(byte)*local_458 <<
                                                                 0x20) >> 0x27) << 0x20) < 0) {
                                                            local_448 = in_r3 + 0x288;
                                                            local_44c = *(BfMenu **)(in_r3 + 0x290);
                                                            local_444 = local_44c;
                                                          }
                                                          else {
                                                            local_454 = in_r3 + 0x288;
                                                            local_450 = in_r3 + 0x289;
                                                            local_44c = local_450;
                                                          }
                                                          local_440 = local_44c;
                                                          meme::StringData::StringData
                                                                    (local_690,(char *)local_44c,
                                                                     "Time");
                                                        }
                                                        local_43c = &local_690;
                                                        *(StringData **)(in_r3 + 0x294) = local_690;
                                                        if (local_690 == (StringData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          pDVar3 = *(Data **)(in_r3 + 0x294);
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     pDVar3,"Time");
                                                          local_68c = meme::Memory::operator_new
                                                                                ((Memory *)0x14,
                                                                                 (ulong)pDVar3);
                                                          if (local_68c != (IntRefData *)0x0) {
                                                            meme::IntRefData::IntRefData
                                                                      (local_68c,
                                                                       (int *)(in_r3 + 0x4a0),
                                                                       "OutsideTime");
                                                          }
                                                          local_438 = &local_68c;
                                                          *(IntRefData **)(in_r3 + 0x4a4) =
                                                               local_68c;
                                                          if (local_68c == (IntRefData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x4a4);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,"Outside");
                                                            local_688 = meme::Memory::operator_new
                                                                                  ((Memory *)0xc,
                                                                                   (ulong)pDVar3);
                                                            if (local_688 != (WstringData *)0x0) {
                                                              local_434 = in_r3 + 0x4a8;
                                                              if ((longlong)
                                                                  (-(((ulonglong)(byte)*local_434 <<
                                                                     0x20) >> 0x27) << 0x20) < 0) {
                                                                local_424 = in_r3 + 0x4a8;
                                                                local_428 = *(BfMenu **)
                                                                             (in_r3 + 0x4b0);
                                                                local_420 = local_428;
                                                              }
                                                              else {
                                                                local_430 = in_r3 + 0x4a8;
                                                                local_42c = in_r3 + 0x4ac;
                                                                local_428 = local_42c;
                                                              }
                                                              local_41c = local_428;
                                                              meme::WstringData::WstringData
                                                                        (local_688,
                                                                         (wchar_t *)local_428,
                                                                         "OutsideText");
                                                            }
                                                            local_418 = &local_688;
                                                            *(WstringData **)(in_r3 + 0x4b4) =
                                                                 local_688;
                                                            if (local_688 == (WstringData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x4b4);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,"Outside");
                                                              local_684 = meme::Memory::operator_new
                                                                                    ((Memory *)0x14,
                                                                                     (ulong)pDVar3);
                                                              if (local_684 != (IntRefData *)0x0) {
                                                                meme::IntRefData::IntRefData
                                                                          (local_684,
                                                                           (int *)(in_r3 + 0x298),
                                                                           "HitFromDir");
                                                              }
                                                              local_414 = &local_684;
                                                              *(IntRefData **)(in_r3 + 0x29c) =
                                                                   local_684;
                                                              if (local_684 == (IntRefData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x29c);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           "HitFromDir");
                                                                local_680 = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0x14,(ulong
                                                  )pDVar3);
                                                  if (local_680 != (FloatRefData *)0x0) {
                                                    meme::FloatRefData::FloatRefData
                                                              (local_680,(float *)(in_r3 + 0x2a0),
                                                               "HitFromDirAlpha");
                                                  }
                                                  local_410 = &local_680;
                                                  *(FloatRefData **)(in_r3 + 0x2a4) = local_680;
                                                  if (local_680 == (FloatRefData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x2a4);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               "HitFromDir");
                                                    local_67c = meme::Memory::operator_new
                                                                          ((Memory *)0x10,
                                                                           (ulong)pDVar3);
                                                    if (local_67c != (BoolRefData *)0x0) {
                                                      meme::BoolRefData::BoolRefData
                                                                (local_67c,in_r3 + 0x2ac,
                                                                 "AxisFlagIcon");
                                                    }
                                                    local_40c = &local_67c;
                                                    *(BoolRefData **)(in_r3 + 0x2b0) = local_67c;
                                                    if (local_67c == (BoolRefData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x2b0);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 (char *)0x0);
                                                      local_678 = meme::Memory::operator_new
                                                                            ((Memory *)0x10,
                                                                             (ulong)pDVar3);
                                                      if (local_678 != (BoolRefData *)0x0) {
                                                        meme::BoolRefData::BoolRefData
                                                                  (local_678,in_r3 + 0x2b4,
                                                                   "AlliedFlagIcon");
                                                      }
                                                      local_408 = &local_678;
                                                      *(BoolRefData **)(in_r3 + 0x2b8) = local_678;
                                                      if (local_678 == (BoolRefData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 0x2b8);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,(char *)0x0);
                                                        local_674 = meme::Memory::operator_new
                                                                              ((Memory *)0xc,
                                                                               (ulong)pDVar3);
                                                        if (local_674 != (StringData *)0x0) {
                                                          local_404 = in_r3 + 700;
                                                          if ((longlong)
                                                              (-(((ulonglong)(byte)in_r3[700] <<
                                                                 0x20) >> 0x27) << 0x20) < 0) {
                                                            local_3f8 = *(BfMenu **)(in_r3 + 0x2c4);
                                                            local_3f4 = in_r3 + 700;
                                                            local_3f0 = local_3f8;
                                                          }
                                                          else {
                                                            local_400 = in_r3 + 700;
                                                            local_3fc = in_r3 + 0x2bd;
                                                            local_3f8 = local_3fc;
                                                          }
                                                          local_3ec = local_3f8;
                                                          meme::StringData::StringData
                                                                    (local_674,(char *)local_3f8,
                                                                     "AlliedCtfFlag");
                                                        }
                                                        local_3e8 = &local_674;
                                                        *(StringData **)(in_r3 + 0x2c8) = local_674;
                                                        if (local_674 == (StringData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          pDVar3 = *(Data **)(in_r3 + 0x2c8);
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     pDVar3,(char *)0x0);
                                                          local_670 = meme::Memory::operator_new
                                                                                ((Memory *)0xc,
                                                                                 (ulong)pDVar3);
                                                          if (local_670 != (StringData *)0x0) {
                                                            local_3e4 = in_r3 + 0x2cc;
                                                            if ((longlong)
                                                                (-(((ulonglong)(byte)*local_3e4 <<
                                                                   0x20) >> 0x27) << 0x20) < 0) {
                                                              local_3d4 = in_r3 + 0x2cc;
                                                              local_3d8 = *(BfMenu **)
                                                                           (in_r3 + 0x2d4);
                                                              local_3d0 = local_3d8;
                                                            }
                                                            else {
                                                              local_3e0 = in_r3 + 0x2cc;
                                                              local_3dc = in_r3 + 0x2cd;
                                                              local_3d8 = local_3dc;
                                                            }
                                                            local_3cc = local_3d8;
                                                            meme::StringData::StringData
                                                                      (local_670,(char *)local_3d8,
                                                                       "AxisCtfFlag");
                                                          }
                                                          local_3c8 = &local_670;
                                                          *(StringData **)(in_r3 + 0x2d8) =
                                                               local_670;
                                                          if (local_670 == (StringData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x2d8);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,(char *)0x0);
                                                            local_66c = meme::Memory::operator_new
                                                                                  ((Memory *)0xc,
                                                                                   (ulong)pDVar3);
                                                            if (local_66c != (StringData *)0x0) {
                                                              local_3c4 = in_r3 + 0x2dc;
                                                              if ((longlong)
                                                                  (-(((ulonglong)(byte)*local_3c4 <<
                                                                     0x20) >> 0x27) << 0x20) < 0) {
                                                                local_3b4 = in_r3 + 0x2dc;
                                                                local_3b8 = *(BfMenu **)
                                                                             (in_r3 + 0x2e4);
                                                                local_3b0 = local_3b8;
                                                              }
                                                              else {
                                                                local_3c0 = in_r3 + 0x2dc;
                                                                local_3bc = in_r3 + 0x2dd;
                                                                local_3b8 = local_3bc;
                                                              }
                                                              local_3ac = local_3b8;
                                                              meme::StringData::StringData
                                                                        (local_66c,(char *)local_3b8
                                                                         ,"AlliedTeamFlag");
                                                            }
                                                            local_3a8 = &local_66c;
                                                            *(StringData **)(in_r3 + 0x2e8) =
                                                                 local_66c;
                                                            if (local_66c == (StringData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x2e8);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,"ChangeTeam");
                                                              local_668 = meme::Memory::operator_new
                                                                                    ((Memory *)0xc,
                                                                                     (ulong)pDVar3);
                                                              if (local_668 != (StringData *)0x0) {
                                                                local_3a4 = in_r3 + 0x2ec;
                                                                if ((longlong)
                                                                    (-(((ulonglong)(byte)*local_3a4
                                                                       << 0x20) >> 0x27) << 0x20) <
                                                                    0) {
                                                                  local_394 = in_r3 + 0x2ec;
                                                                  local_398 = *(BfMenu **)
                                                                               (in_r3 + 0x2f4);
                                                                  local_390 = local_398;
                                                                }
                                                                else {
                                                                  local_3a0 = in_r3 + 0x2ec;
                                                                  local_39c = in_r3 + 0x2ed;
                                                                  local_398 = local_39c;
                                                                }
                                                                local_38c = local_398;
                                                                meme::StringData::StringData
                                                                          (local_668,
                                                                           (char *)local_398,
                                                                           "AxisTeamFlag");
                                                              }
                                                              local_388 = &local_668;
                                                              *(StringData **)(in_r3 + 0x2f8) =
                                                                   local_668;
                                                              if (local_668 == (StringData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x2f8);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           "ChangeTeam");
                                                                local_664 = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0x10,(ulong
                                                  )pDVar3);
                                                  if (local_664 != (BoolRefData *)0x0) {
                                                    meme::BoolRefData::BoolRefData
                                                              (local_664,in_r3 + 0x2fc,
                                                               "ShowChaseCamera");
                                                  }
                                                  local_384 = &local_664;
                                                  *(BoolRefData **)(in_r3 + 0x300) = local_664;
                                                  if (local_664 == (BoolRefData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x300);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               "ChaseCamera");
                                                    local_660 = meme::Memory::operator_new
                                                                          ((Memory *)0xc,
                                                                           (ulong)pDVar3);
                                                    if (local_660 != (WstringData *)0x0) {
                                                      local_380 = in_r3 + 0x304;
                                                      if ((longlong)
                                                          (-(((ulonglong)(byte)*local_380 << 0x20)
                                                            >> 0x27) << 0x20) < 0) {
                                                        local_370 = in_r3 + 0x304;
                                                        local_374 = *(BfMenu **)(in_r3 + 0x30c);
                                                        local_36c = local_374;
                                                      }
                                                      else {
                                                        local_37c = in_r3 + 0x304;
                                                        local_378 = in_r3 + 0x308;
                                                        local_374 = local_378;
                                                      }
                                                      local_368 = local_374;
                                                      meme::WstringData::WstringData
                                                                (local_660,(wchar_t *)local_374,
                                                                 "ChaseCameraPlayerName");
                                                    }
                                                    local_364 = &local_660;
                                                    *(WstringData **)(in_r3 + 0x310) = local_660;
                                                    if (local_660 == (WstringData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x310);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 "ChaseCamera");
                                                      local_65c = meme::Memory::operator_new
                                                                            ((Memory *)0xc,
                                                                             (ulong)pDVar3);
                                                      if (local_65c != (WstringData *)0x0) {
                                                        local_360 = in_r3 + 0x314;
                                                        if ((longlong)
                                                            (-(((ulonglong)(byte)in_r3[0x314] <<
                                                               0x20) >> 0x27) << 0x20) < 0) {
                                                          local_354 = *(BfMenu **)(in_r3 + 0x31c);
                                                          local_350 = in_r3 + 0x314;
                                                          local_34c = local_354;
                                                        }
                                                        else {
                                                          local_35c = in_r3 + 0x314;
                                                          local_358 = in_r3 + 0x318;
                                                          local_354 = local_358;
                                                        }
                                                        local_348 = local_354;
                                                        meme::WstringData::WstringData
                                                                  (local_65c,(wchar_t *)local_354,
                                                                   "ChaseCameraToggle");
                                                      }
                                                      local_344 = &local_65c;
                                                      *(WstringData **)(in_r3 + 800) = local_65c;
                                                      if (local_65c == (WstringData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 800);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,"ChaseCamera");
                                                        local_658 = meme::Memory::operator_new
                                                                              ((Memory *)0x14,
                                                                               (ulong)pDVar3);
                                                        if (local_658 != (IntRefData *)0x0) {
                                                          meme::IntRefData::IntRefData
                                                                    (local_658,
                                                                     (int *)(in_r3 + 0x324),
                                                                     "CameraFade");
                                                        }
                                                        local_340 = &local_658;
                                                        *(IntRefData **)(in_r3 + 0x328) = local_658;
                                                        if (local_658 == (IntRefData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          pDVar3 = *(Data **)(in_r3 + 0x328);
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     pDVar3,"Camera");
                                                          local_654 = meme::Memory::operator_new
                                                                                ((Memory *)0x14,
                                                                                 (ulong)pDVar3);
                                                          if (local_654 != (FloatRefData *)0x0) {
                                                            meme::FloatRefData::FloatRefData
                                                                      (local_654,
                                                                       (float *)(in_r3 + 0x1fc),
                                                                       "HitIndicationTime");
                                                          }
                                                          local_33c = &local_654;
                                                          *(FloatRefData **)(in_r3 + 0x200) =
                                                               local_654;
                                                          if (local_654 == (FloatRefData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x200);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,"CrossHair");
                                                            local_650 = meme::Memory::operator_new
                                                                                  ((Memory *)0x10,
                                                                                   (ulong)pDVar3);
                                                            if (local_650 != (BoolRefData *)0x0) {
                                                              meme::BoolRefData::BoolRefData
                                                                        (local_650,in_r3 + 0x32c,
                                                                         "ShowIngameChat");
                                                            }
                                                            local_338 = &local_650;
                                                            *(BoolRefData **)(in_r3 + 0x330) =
                                                                 local_650;
                                                            if (local_650 == (BoolRefData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x330);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,"Chat");
                                                              local_64c = meme::Memory::operator_new
                                                                                    ((Memory *)0xc,
                                                                                     (ulong)pDVar3);
                                                              if (local_64c != (StringData *)0x0) {
                                                                local_334 = in_r3 + 0x334;
                                                                if ((longlong)
                                                                    (-(((ulonglong)(byte)*local_334
                                                                       << 0x20) >> 0x27) << 0x20) <
                                                                    0) {
                                                                  local_324 = in_r3 + 0x334;
                                                                  local_328 = *(BfMenu **)
                                                                               (in_r3 + 0x33c);
                                                                  local_320 = local_328;
                                                                }
                                                                else {
                                                                  local_330 = in_r3 + 0x334;
                                                                  local_32c = in_r3 + 0x335;
                                                                  local_328 = local_32c;
                                                                }
                                                                local_31c = local_328;
                                                                meme::StringData::StringData
                                                                          (local_64c,
                                                                           (char *)local_328,
                                                                           "ChatBox");
                                                              }
                                                              local_318 = &local_64c;
                                                              *(StringData **)(in_r3 + 0x340) =
                                                                   local_64c;
                                                              if (local_64c == (StringData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x340);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           "Chat");
                                                                local_648 = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0x10,(ulong
                                                  )pDVar3);
                                                  if (local_648 != (BoolRefData *)0x0) {
                                                    meme::BoolRefData::BoolRefData
                                                              (local_648,in_r3 + 0x344,
                                                               "ChatBoxSayAll");
                                                  }
                                                  local_314 = &local_648;
                                                  *(BoolRefData **)(in_r3 + 0x348) = local_648;
                                                  if (local_648 == (BoolRefData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x348);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               "Chat");
                                                    local_644 = meme::Memory::operator_new
                                                                          ((Memory *)0x10,
                                                                           (ulong)pDVar3);
                                                    if (local_644 != (BoolRefData *)0x0) {
                                                      meme::BoolRefData::BoolRefData
                                                                (local_644,in_r3 + 0x34c,
                                                                 "ChatBoxSayTeam");
                                                    }
                                                    local_310 = &local_644;
                                                    *(BoolRefData **)(in_r3 + 0x350) = local_644;
                                                    if (local_644 == (BoolRefData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x350);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 "Chat");
                                                      local_640 = meme::Memory::operator_new
                                                                            ((Memory *)0x1c,
                                                                             (ulong)pDVar3);
                                                      if (local_640 != (BfEditData *)0x0) {
                                                        meme::BfEditData::BfEditData
                                                                  (local_640,"SayAllData");
                                                      }
                                                      local_30c = &local_640;
                                                      *(BfEditData **)(in_r3 + 900) = local_640;
                                                      if (local_640 == (BfEditData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 900);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,"Chat");
                                                        local_63c = meme::Memory::operator_new
                                                                              ((Memory *)0x1c,
                                                                               (ulong)pDVar3);
                                                        if (local_63c != (BfEditData *)0x0) {
                                                          meme::BfEditData::BfEditData
                                                                    (local_63c,"SayTeamData");
                                                        }
                                                        local_308 = &local_63c;
                                                        *(BfEditData **)(in_r3 + 0x388) = local_63c;
                                                        if (local_63c == (BfEditData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          pDVar3 = *(Data **)(in_r3 + 0x388);
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     pDVar3,"Chat");
                                                          local_638 = meme::Memory::operator_new
                                                                                ((Memory *)0x6c,
                                                                                 (ulong)pDVar3);
                                                          if (local_638 != (BfListBoxData *)0x0) {
                                                            meme::BfListBoxData::BfListBoxData
                                                                      (local_638,"ChatMessages");
                                                          }
                                                          local_304 = &local_638;
                                                          *(BfListBoxData **)(in_r3 + 0x38c) =
                                                               local_638;
                                                          if (local_638 == (BfListBoxData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x38c);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,"Chat");
                                                            local_634 = meme::Memory::operator_new
                                                                                  ((Memory *)0x14,
                                                                                   (ulong)pDVar3);
                                                            if (local_634 != (IntRefData *)0x0) {
                                                              meme::IntRefData::IntRefData
                                                                        (local_634,
                                                                         (int *)(in_r3 + 0x354),
                                                                         "TopRowHeight");
                                                            }
                                                            local_300 = &local_634;
                                                            *(IntRefData **)(in_r3 + 0x360) =
                                                                 local_634;
                                                            if (local_634 == (IntRefData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x360);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,"Chat/Divider");
                                                              local_630 = meme::Memory::operator_new
                                                                                    ((Memory *)0x14,
                                                                                     (ulong)pDVar3);
                                                              if (local_630 != (IntRefData *)0x0) {
                                                                meme::IntRefData::IntRefData
                                                                          (local_630,
                                                                           (int *)(in_r3 + 0x358),
                                                                           "MiddleRowHeight");
                                                              }
                                                              local_2fc = &local_630;
                                                              *(IntRefData **)(in_r3 + 0x364) =
                                                                   local_630;
                                                              if (local_630 == (IntRefData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x364);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           "Chat/Divider");
                                                                local_62c = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0x14,(ulong
                                                  )pDVar3);
                                                  if (local_62c != (IntRefData *)0x0) {
                                                    meme::IntRefData::IntRefData
                                                              (local_62c,(int *)(in_r3 + 0x35c),
                                                               "BottomRowHeight");
                                                  }
                                                  local_2f8 = &local_62c;
                                                  *(IntRefData **)(in_r3 + 0x368) = local_62c;
                                                  if (local_62c == (IntRefData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x368);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               "Chat/Divider");
                                                    local_628 = meme::Memory::operator_new
                                                                          ((Memory *)0x14,
                                                                           (ulong)pDVar3);
                                                    if (local_628 != (IntRefData *)0x0) {
                                                      meme::IntRefData::IntRefData
                                                                (local_628,(int *)(in_r3 + 0x36c),
                                                                 "TopRowY");
                                                    }
                                                    local_2f4 = &local_628;
                                                    *(IntRefData **)(in_r3 + 0x378) = local_628;
                                                    if (local_628 == (IntRefData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x378);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 "Chat/Divider");
                                                      local_624 = meme::Memory::operator_new
                                                                            ((Memory *)0x14,
                                                                             (ulong)pDVar3);
                                                      if (local_624 != (IntRefData *)0x0) {
                                                        meme::IntRefData::IntRefData
                                                                  (local_624,(int *)(in_r3 + 0x370),
                                                                   "MiddleRowY");
                                                      }
                                                      local_2f0 = &local_624;
                                                      *(IntRefData **)(in_r3 + 0x37c) = local_624;
                                                      if (local_624 == (IntRefData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 0x37c);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,"Chat/Divider");
                                                        local_620 = meme::Memory::operator_new
                                                                              ((Memory *)0x14,
                                                                               (ulong)pDVar3);
                                                        if (local_620 != (IntRefData *)0x0) {
                                                          meme::IntRefData::IntRefData
                                                                    (local_620,
                                                                     (int *)(in_r3 + 0x374),
                                                                     "BottomRowY");
                                                        }
                                                        local_2ec = &local_620;
                                                        *(IntRefData **)(in_r3 + 0x380) = local_620;
                                                        if (local_620 == (IntRefData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     *(Data **)(in_r3 + 0x380),
                                                                     "Chat/Divider");
                                                          meme::BfEditData::notPaint
                                                                    (*(BfEditData **)(in_r3 + 900),1
                                                                    );
                                                          meme::BfEditData::notPaint
                                                                    (*(BfEditData **)(in_r3 + 0x388)
                                                                     ,1);
                                                          meme::BfListBoxData::addColumn
                                                                    (*(BfListBoxData **)
                                                                      (in_r3 + 0x38c),0x1e);
                                                          meme::BfListBoxData::addColumn
                                                                    (*(BfListBoxData **)
                                                                      (in_r3 + 0x38c),600);
                                                          uVar4 = 0;
                                                          meme::BfListBoxData::setOutline
                                                                    (*(BfListBoxData **)
                                                                      (in_r3 + 0x38c));
                                                          local_61c = meme::Memory::operator_new
                                                                                ((Memory *)0x10,
                                                                                 uVar4);
                                                          if (local_61c != (BoolRefData *)0x0) {
                                                            meme::BoolRefData::BoolRefData
                                                                      (local_61c,in_r3 + 0x390,
                                                                       "ShowStatusMessage");
                                                          }
                                                          local_2e8 = &local_61c;
                                                          *(BoolRefData **)(in_r3 + 0x394) =
                                                               local_61c;
                                                          if (local_61c == (BoolRefData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x394);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,"StatusMessage");
                                                            local_618 = meme::Memory::operator_new
                                                                                  ((Memory *)0xc,
                                                                                   (ulong)pDVar3);
                                                            if (local_618 != (WstringData *)0x0) {
                                                              local_2e4 = in_r3 + 0x398;
                                                              if ((longlong)
                                                                  (-(((ulonglong)(byte)*local_2e4 <<
                                                                     0x20) >> 0x27) << 0x20) < 0) {
                                                                local_2d4 = in_r3 + 0x398;
                                                                local_2d8 = *(BfMenu **)
                                                                             (in_r3 + 0x3a0);
                                                                local_2d0 = local_2d8;
                                                              }
                                                              else {
                                                                local_2e0 = in_r3 + 0x398;
                                                                local_2dc = in_r3 + 0x39c;
                                                                local_2d8 = local_2dc;
                                                              }
                                                              local_2cc = local_2d8;
                                                              meme::WstringData::WstringData
                                                                        (local_618,
                                                                         (wchar_t *)local_2d8,
                                                                         "StatusMessage");
                                                            }
                                                            local_2c8 = &local_618;
                                                            *(WstringData **)(in_r3 + 0x3a4) =
                                                                 local_618;
                                                            if (local_618 == (WstringData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x3a4);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,"StatusMessage");
                                                              local_614 = meme::Memory::operator_new
                                                                                    ((Memory *)0x10,
                                                                                     (ulong)pDVar3);
                                                              if (local_614 != (BoolRefData *)0x0) {
                                                                meme::BoolRefData::BoolRefData
                                                                          (local_614,in_r3 + 0x3a8,
                                                                           "ShowPauseMessage");
                                                              }
                                                              local_2c4 = &local_614;
                                                              *(BoolRefData **)(in_r3 + 0x3ac) =
                                                                   local_614;
                                                              if (local_614 == (BoolRefData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x3ac);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           "Pause");
                                                                local_610 = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0xc,(ulong)
                                                  pDVar3);
                                                  if (local_610 != (WstringData *)0x0) {
                                                    local_2c0 = in_r3 + 0x3b0;
                                                    if ((longlong)
                                                        (-(((ulonglong)(byte)*local_2c0 << 0x20) >>
                                                          0x27) << 0x20) < 0) {
                                                      local_2b0 = in_r3 + 0x3b0;
                                                      local_2b4 = *(BfMenu **)(in_r3 + 0x3b8);
                                                      local_2ac = local_2b4;
                                                    }
                                                    else {
                                                      local_2bc = in_r3 + 0x3b0;
                                                      local_2b8 = in_r3 + 0x3b4;
                                                      local_2b4 = local_2b8;
                                                    }
                                                    local_2a8 = local_2b4;
                                                    meme::WstringData::WstringData
                                                              (local_610,(wchar_t *)local_2b4,
                                                               "PauseStatusMessage");
                                                  }
                                                  local_2a4 = &local_610;
                                                  *(WstringData **)(in_r3 + 0x3bc) = local_610;
                                                  if (local_610 == (WstringData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x3bc);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               "Pause");
                                                    local_60c = meme::Memory::operator_new
                                                                          ((Memory *)0x10,
                                                                           (ulong)pDVar3);
                                                    if (local_60c != (BoolRefData *)0x0) {
                                                      meme::BoolRefData::BoolRefData
                                                                (local_60c,in_r3 + 0x3c0,
                                                                 "ShowDisconnectMessage");
                                                    }
                                                    local_2a0 = &local_60c;
                                                    *(BoolRefData **)(in_r3 + 0x3c4) = local_60c;
                                                    if (local_60c == (BoolRefData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x3c4);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 "DisconnectMessage");
                                                      local_608 = meme::Memory::operator_new
                                                                            ((Memory *)0xc,
                                                                             (ulong)pDVar3);
                                                      if (local_608 != (WstringData *)0x0) {
                                                        local_29c = in_r3 + 0x3c8;
                                                        if ((longlong)
                                                            (-(((ulonglong)(byte)*local_29c << 0x20)
                                                              >> 0x27) << 0x20) < 0) {
                                                          local_28c = in_r3 + 0x3c8;
                                                          local_290 = *(BfMenu **)(in_r3 + 0x3d0);
                                                          local_288 = local_290;
                                                        }
                                                        else {
                                                          local_298 = in_r3 + 0x3c8;
                                                          local_294 = in_r3 + 0x3cc;
                                                          local_290 = local_294;
                                                        }
                                                        local_284 = local_290;
                                                        meme::WstringData::WstringData
                                                                  (local_608,(wchar_t *)local_290,
                                                                   "DisconnectMessage");
                                                      }
                                                      local_280 = &local_608;
                                                      *(WstringData **)(in_r3 + 0x3d4) = local_608;
                                                      if (local_608 == (WstringData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 0x3d4);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,"DisconnectMessage");
                                                        local_604 = meme::Memory::operator_new
                                                                              ((Memory *)0x10,
                                                                               (ulong)pDVar3);
                                                        if (local_604 != (BoolRefData *)0x0) {
                                                          meme::BoolRefData::BoolRefData
                                                                    (local_604,in_r3 + 0x3d8,
                                                                     "ShowServerMessage");
                                                        }
                                                        local_27c = &local_604;
                                                        *(BoolRefData **)(in_r3 + 0x3dc) = local_604
                                                        ;
                                                        if (local_604 == (BoolRefData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          pDVar3 = *(Data **)(in_r3 + 0x3dc);
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     pDVar3,"ServerMessage");
                                                          local_600 = meme::Memory::operator_new
                                                                                ((Memory *)0xc,
                                                                                 (ulong)pDVar3);
                                                          if (local_600 != (StringData *)0x0) {
                                                            local_278 = in_r3 + 0x3e0;
                                                            if ((longlong)
                                                                (-(((ulonglong)(byte)in_r3[0x3e0] <<
                                                                   0x20) >> 0x27) << 0x20) < 0) {
                                                              local_26c = *(BfMenu **)(in_r3 + 1000)
                                                              ;
                                                              local_268 = in_r3 + 0x3e0;
                                                              local_264 = local_26c;
                                                            }
                                                            else {
                                                              local_274 = in_r3 + 0x3e0;
                                                              local_270 = in_r3 + 0x3e1;
                                                              local_26c = local_270;
                                                            }
                                                            local_260 = local_26c;
                                                            meme::StringData::StringData
                                                                      (local_600,(char *)local_26c,
                                                                       "ServerMessage");
                                                          }
                                                          local_25c = &local_600;
                                                          *(StringData **)(in_r3 + 0x3ec) =
                                                               local_600;
                                                          if (local_600 == (StringData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x3ec);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,"ServerMessage");
                                                            local_5fc = meme::Memory::operator_new
                                                                                  ((Memory *)0x10,
                                                                                   (ulong)pDVar3);
                                                            if (local_5fc != (BoolRefData *)0x0) {
                                                              meme::BoolRefData::BoolRefData
                                                                        (local_5fc,in_r3 + 0x3f0,
                                                                         "ShowKillMessage");
                                                            }
                                                            local_258 = &local_5fc;
                                                            *(BoolRefData **)(in_r3 + 0x3f4) =
                                                                 local_5fc;
                                                            if (local_5fc == (BoolRefData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x3f4);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,"KillMessage");
                                                              local_5f8 = meme::Memory::operator_new
                                                                                    ((Memory *)0xc,
                                                                                     (ulong)pDVar3);
                                                              if (local_5f8 != (WstringData *)0x0) {
                                                                local_254 = in_r3 + 0x3f8;
                                                                if ((longlong)
                                                                    (-(((ulonglong)(byte)*local_254
                                                                       << 0x20) >> 0x27) << 0x20) <
                                                                    0) {
                                                                  local_244 = in_r3 + 0x3f8;
                                                                  local_248 = *(BfMenu **)
                                                                               (in_r3 + 0x400);
                                                                  local_240 = local_248;
                                                                }
                                                                else {
                                                                  local_250 = in_r3 + 0x3f8;
                                                                  local_24c = in_r3 + 0x3fc;
                                                                  local_248 = local_24c;
                                                                }
                                                                local_23c = local_248;
                                                                meme::WstringData::WstringData
                                                                          (local_5f8,
                                                                           (wchar_t *)local_248,
                                                                           "KillMessage");
                                                              }
                                                              local_238 = &local_5f8;
                                                              *(WstringData **)(in_r3 + 0x404) =
                                                                   local_5f8;
                                                              if (local_5f8 == (WstringData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x404);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           "KillMessage");
                                                                local_5f4 = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0x10,(ulong
                                                  )pDVar3);
                                                  if (local_5f4 != (BoolRefData *)0x0) {
                                                    meme::BoolRefData::BoolRefData
                                                              (local_5f4,in_r3 + 0x468,"ShowTicket")
                                                    ;
                                                  }
                                                  local_234 = &local_5f4;
                                                  *(BoolRefData **)(in_r3 + 0x46c) = local_5f4;
                                                  if (local_5f4 == (BoolRefData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x46c);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               (char *)0x0);
                                                    local_5f0 = meme::Memory::operator_new
                                                                          ((Memory *)0xc,
                                                                           (ulong)pDVar3);
                                                    if (local_5f0 != (StringData *)0x0) {
                                                      local_230 = in_r3 + 0x408;
                                                      if ((longlong)
                                                          (-(((ulonglong)(byte)*local_230 << 0x20)
                                                            >> 0x27) << 0x20) < 0) {
                                                        local_220 = in_r3 + 0x408;
                                                        local_224 = *(BfMenu **)(in_r3 + 0x410);
                                                        local_21c = local_224;
                                                      }
                                                      else {
                                                        local_22c = in_r3 + 0x408;
                                                        local_228 = in_r3 + 0x409;
                                                        local_224 = local_228;
                                                      }
                                                      local_218 = local_224;
                                                      meme::StringData::StringData
                                                                (local_5f0,(char *)local_224,
                                                                 "AxisTicketFlag");
                                                    }
                                                    local_214 = &local_5f0;
                                                    *(StringData **)(in_r3 + 0x414) = local_5f0;
                                                    if (local_5f0 == (StringData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x414);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 (char *)0x0);
                                                      local_5ec = meme::Memory::operator_new
                                                                            ((Memory *)0xc,
                                                                             (ulong)pDVar3);
                                                      if (local_5ec != (StringData *)0x0) {
                                                        local_210 = in_r3 + 0x418;
                                                        if ((longlong)
                                                            (-(((ulonglong)(byte)*local_210 << 0x20)
                                                              >> 0x27) << 0x20) < 0) {
                                                          local_200 = in_r3 + 0x418;
                                                          local_204 = *(BfMenu **)(in_r3 + 0x420);
                                                          local_1fc = local_204;
                                                        }
                                                        else {
                                                          local_20c = in_r3 + 0x418;
                                                          local_208 = in_r3 + 0x419;
                                                          local_204 = local_208;
                                                        }
                                                        local_1f8 = local_204;
                                                        meme::StringData::StringData
                                                                  (local_5ec,(char *)local_204,
                                                                   "AxisTicketFlagLoad");
                                                      }
                                                      local_1f4 = &local_5ec;
                                                      *(StringData **)(in_r3 + 0x424) = local_5ec;
                                                      if (local_5ec == (StringData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 0x424);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,(char *)0x0);
                                                        local_5e8 = meme::Memory::operator_new
                                                                              ((Memory *)0xc,
                                                                               (ulong)pDVar3);
                                                        if (local_5e8 != (StringData *)0x0) {
                                                          local_1f0 = in_r3 + 0x428;
                                                          if ((longlong)
                                                              (-(((ulonglong)(byte)in_r3[0x428] <<
                                                                 0x20) >> 0x27) << 0x20) < 0) {
                                                            local_1e0 = in_r3 + 0x428;
                                                            local_1e4 = *(BfMenu **)(in_r3 + 0x430);
                                                            local_1dc = local_1e4;
                                                          }
                                                          else {
                                                            local_1ec = in_r3 + 0x428;
                                                            local_1e8 = in_r3 + 0x429;
                                                            local_1e4 = local_1e8;
                                                          }
                                                          local_1d8 = local_1e4;
                                                          meme::StringData::StringData
                                                                    (local_5e8,(char *)local_1e4,
                                                                     "AxisTicket");
                                                        }
                                                        local_1d4 = &local_5e8;
                                                        *(StringData **)(in_r3 + 0x434) = local_5e8;
                                                        if (local_5e8 == (StringData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          pDVar3 = *(Data **)(in_r3 + 0x434);
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     pDVar3,(char *)0x0);
                                                          local_5e4 = meme::Memory::operator_new
                                                                                ((Memory *)0xc,
                                                                                 (ulong)pDVar3);
                                                          if (local_5e4 != (StringData *)0x0) {
                                                            local_1d0 = in_r3 + 0x438;
                                                            if ((longlong)
                                                                (-(((ulonglong)(byte)in_r3[0x438] <<
                                                                   0x20) >> 0x27) << 0x20) < 0) {
                                                              local_1c0 = in_r3 + 0x438;
                                                              local_1c4 = *(BfMenu **)
                                                                           (in_r3 + 0x440);
                                                              local_1bc = local_1c4;
                                                            }
                                                            else {
                                                              local_1cc = in_r3 + 0x438;
                                                              local_1c8 = in_r3 + 0x439;
                                                              local_1c4 = local_1c8;
                                                            }
                                                            local_1b8 = local_1c4;
                                                            meme::StringData::StringData
                                                                      (local_5e4,(char *)local_1c4,
                                                                       "AlliedTicketFlag");
                                                          }
                                                          local_1b4 = &local_5e4;
                                                          *(StringData **)(in_r3 + 0x444) =
                                                               local_5e4;
                                                          if (local_5e4 == (StringData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x444);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,(char *)0x0);
                                                            local_5e0 = meme::Memory::operator_new
                                                                                  ((Memory *)0xc,
                                                                                   (ulong)pDVar3);
                                                            if (local_5e0 != (StringData *)0x0) {
                                                              local_1b0 = in_r3 + 0x448;
                                                              if ((longlong)
                                                                  (-(((ulonglong)(byte)in_r3[0x448]
                                                                     << 0x20) >> 0x27) << 0x20) < 0)
                                                              {
                                                                local_1a0 = in_r3 + 0x448;
                                                                local_1a4 = *(BfMenu **)
                                                                             (in_r3 + 0x450);
                                                                local_19c = local_1a4;
                                                              }
                                                              else {
                                                                local_1ac = in_r3 + 0x448;
                                                                local_1a8 = in_r3 + 0x449;
                                                                local_1a4 = local_1a8;
                                                              }
                                                              local_198 = local_1a4;
                                                              meme::StringData::StringData
                                                                        (local_5e0,(char *)local_1a4
                                                                         ,"AlliedTicketFlagLoad");
                                                            }
                                                            local_194 = &local_5e0;
                                                            *(StringData **)(in_r3 + 0x454) =
                                                                 local_5e0;
                                                            if (local_5e0 == (StringData *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              pDVar3 = *(Data **)(in_r3 + 0x454);
                                                              meme::System::registerData
                                                                        (*(System **)(in_r3 + 0x114)
                                                                         ,pDVar3,(char *)0x0);
                                                              local_5dc = meme::Memory::operator_new
                                                                                    ((Memory *)0xc,
                                                                                     (ulong)pDVar3);
                                                              if (local_5dc != (StringData *)0x0) {
                                                                local_190 = in_r3 + 0x458;
                                                                if ((longlong)
                                                                    (-(((ulonglong)
                                                                        (byte)in_r3[0x458] << 0x20)
                                                                      >> 0x27) << 0x20) < 0) {
                                                                  local_184 = *(BfMenu **)
                                                                               (in_r3 + 0x460);
                                                                  local_180 = in_r3 + 0x458;
                                                                  local_17c = local_184;
                                                                }
                                                                else {
                                                                  local_18c = in_r3 + 0x458;
                                                                  local_188 = in_r3 + 0x459;
                                                                  local_184 = local_188;
                                                                }
                                                                local_178 = local_184;
                                                                meme::StringData::StringData
                                                                          (local_5dc,
                                                                           (char *)local_184,
                                                                           "AlliedTicket");
                                                              }
                                                              local_174 = &local_5dc;
                                                              *(StringData **)(in_r3 + 0x464) =
                                                                   local_5dc;
                                                              if (local_5dc == (StringData *)0x0) {
                                                                uVar1 = 0;
                                                              }
                                                              else {
                                                                pDVar3 = *(Data **)(in_r3 + 0x464);
                                                                meme::System::registerData
                                                                          (*(System **)
                                                                            (in_r3 + 0x114),pDVar3,
                                                                           (char *)0x0);
                                                                local_5d8 = meme::Memory::
                                                                            operator_new((Memory *)
                                                                                         0x14,(ulong
                                                  )pDVar3);
                                                  if (local_5d8 != (IntRefData *)0x0) {
                                                    meme::IntRefData::IntRefData
                                                              (local_5d8,(int *)(in_r3 + 0x470),
                                                               "Timer");
                                                  }
                                                  local_170 = &local_5d8;
                                                  *(IntRefData **)(in_r3 + 0x474) = local_5d8;
                                                  if (local_5d8 == (IntRefData *)0x0) {
                                                    uVar1 = 0;
                                                  }
                                                  else {
                                                    pDVar3 = *(Data **)(in_r3 + 0x474);
                                                    meme::System::registerData
                                                              (*(System **)(in_r3 + 0x114),pDVar3,
                                                               (char *)0x0);
                                                    local_5d4 = meme::Memory::operator_new
                                                                          ((Memory *)0xc,
                                                                           (ulong)pDVar3);
                                                    if (local_5d4 != (WstringData *)0x0) {
                                                      local_16c = in_r3 + 0x478;
                                                      if ((longlong)
                                                          (-(((ulonglong)(byte)*local_16c << 0x20)
                                                            >> 0x27) << 0x20) < 0) {
                                                        local_160 = *(BfMenu **)(in_r3 + 0x480);
                                                        local_15c = in_r3 + 0x478;
                                                        local_158 = local_160;
                                                      }
                                                      else {
                                                        local_168 = in_r3 + 0x478;
                                                        local_164 = in_r3 + 0x47c;
                                                        local_160 = local_164;
                                                      }
                                                      local_154 = local_160;
                                                      meme::WstringData::WstringData
                                                                (local_5d4,(wchar_t *)local_160,
                                                                 "TimerText");
                                                    }
                                                    local_150 = &local_5d4;
                                                    *(WstringData **)(in_r3 + 0x484) = local_5d4;
                                                    if (local_5d4 == (WstringData *)0x0) {
                                                      uVar1 = 0;
                                                    }
                                                    else {
                                                      pDVar3 = *(Data **)(in_r3 + 0x484);
                                                      meme::System::registerData
                                                                (*(System **)(in_r3 + 0x114),pDVar3,
                                                                 (char *)0x0);
                                                      local_5d0 = meme::Memory::operator_new
                                                                            ((Memory *)0x14,
                                                                             (ulong)pDVar3);
                                                      if (local_5d0 != (IntRefData *)0x0) {
                                                        meme::IntRefData::IntRefData
                                                                  (local_5d0,(int *)(in_r3 + 0x488),
                                                                   "CameraTimer");
                                                      }
                                                      local_14c = &local_5d0;
                                                      *(IntRefData **)(in_r3 + 0x48c) = local_5d0;
                                                      if (local_5d0 == (IntRefData *)0x0) {
                                                        uVar1 = 0;
                                                      }
                                                      else {
                                                        pDVar3 = *(Data **)(in_r3 + 0x48c);
                                                        meme::System::registerData
                                                                  (*(System **)(in_r3 + 0x114),
                                                                   pDVar3,"Camera");
                                                        local_5cc = meme::Memory::operator_new
                                                                              ((Memory *)0xc,
                                                                               (ulong)pDVar3);
                                                        if (local_5cc != (WstringData *)0x0) {
                                                          local_148 = in_r3 + 0x490;
                                                          if ((longlong)
                                                              (-(((ulonglong)(byte)*local_148 <<
                                                                 0x20) >> 0x27) << 0x20) < 0) {
                                                            local_13c = *(BfMenu **)(in_r3 + 0x498);
                                                            local_138 = in_r3 + 0x490;
                                                            local_134 = local_13c;
                                                          }
                                                          else {
                                                            local_144 = in_r3 + 0x490;
                                                            local_140 = in_r3 + 0x494;
                                                            local_13c = local_140;
                                                          }
                                                          local_130 = local_13c;
                                                          meme::WstringData::WstringData
                                                                    (local_5cc,(wchar_t *)local_13c,
                                                                     "CameraTimerText");
                                                        }
                                                        local_12c = &local_5cc;
                                                        *(WstringData **)(in_r3 + 0x49c) = local_5cc
                                                        ;
                                                        if (local_5cc == (WstringData *)0x0) {
                                                          uVar1 = 0;
                                                        }
                                                        else {
                                                          pDVar3 = *(Data **)(in_r3 + 0x49c);
                                                          meme::System::registerData
                                                                    (*(System **)(in_r3 + 0x114),
                                                                     pDVar3,"Camera");
                                                          local_5c8 = meme::Memory::operator_new
                                                                                ((Memory *)0x14,
                                                                                 (ulong)pDVar3);
                                                          if (local_5c8 != (IntRefData *)0x0) {
                                                            meme::IntRefData::IntRefData
                                                                      (local_5c8,
                                                                       (int *)(in_r3 + 0x4c8),
                                                                       "StartingGame");
                                                          }
                                                          local_128 = &local_5c8;
                                                          *(IntRefData **)(in_r3 + 0x4cc) =
                                                               local_5c8;
                                                          if (local_5c8 == (IntRefData *)0x0) {
                                                            uVar1 = 0;
                                                          }
                                                          else {
                                                            pDVar3 = *(Data **)(in_r3 + 0x4cc);
                                                            meme::System::registerData
                                                                      (*(System **)(in_r3 + 0x114),
                                                                       pDVar3,(char *)0x0);
                                                            local_5c4 = meme::Memory::operator_new
                                                                                  ((Memory *)0x1d4,
                                                                                   (ulong)pDVar3);
                                                            if (local_5c4 != (MenuMapNode *)0x0) {
                                                              MenuMapNode::MenuMapNode
                                                                        (local_5c4,
                                                                         *(System **)(in_r3 + 0x114)
                                                                         ,in_r3);
                                                            }
                                                            *(MenuMapNode **)(in_r3 + 0x4d0) =
                                                                 local_5c4;
                                                            if (local_5c4 == (MenuMapNode *)0x0) {
                                                              uVar1 = 0;
                                                            }
                                                            else {
                                                              uVar1 = 1;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}


