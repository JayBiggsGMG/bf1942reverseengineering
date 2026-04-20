/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::loadServerSettings
 * Entry: 005d88cc
 * Naming: semantic
 */


/* dice::bf::Setup::loadServerSettings() */

void dice::bf::Setup::loadServerSettings(void)

{
  uint uVar2;
  ulonglong uVar1;
  string *in_r3;
  ulong uVar3;
  int iVar4;
  int in_r4;
  string *psVar5;
  string *psVar6;
  undefined4 local_3c0;
  string asStack_3bc [12];
  string asStack_3b0 [12];
  string asStack_3a4 [12];
  string asStack_398 [12];
  string asStack_38c [12];
  string asStack_380 [12];
  string asStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  string asStack_32c [12];
  string asStack_320 [12];
  string asStack_314 [12];
  char acStack_308 [256];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  ServerSettings aSStack_170 [12];
  undefined1 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  string asStack_11c [12];
  string asStack_110 [12];
  undefined4 local_104;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  string asStack_d8 [120];
  undefined4 local_60;
  string asStack_5c [12];
  undefined4 local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined4 local_48;
  undefined4 local_44;
  __tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> a_Stack_40 [12];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  DAT_00a910f1 = 1;
  initServerSettings(aSStack_170);
  std::string::operator=((string *)(in_r4 + 0x35c),(string *)aSStack_170);
  *(undefined1 *)(in_r4 + 0x368) = local_164;
  *(undefined4 *)(in_r4 + 0x36c) = local_160;
  *(undefined4 *)(in_r4 + 0x370) = local_15c;
  *(undefined4 *)(in_r4 + 0x374) = local_158;
  *(undefined4 *)(in_r4 + 0x378) = local_154;
  *(undefined4 *)(in_r4 + 0x37c) = local_150;
  *(undefined4 *)(in_r4 + 0x380) = local_14c;
  *(undefined4 *)(in_r4 + 900) = local_148;
  *(undefined4 *)(in_r4 + 0x388) = local_144;
  *(undefined4 *)(in_r4 + 0x38c) = local_140;
  *(undefined4 *)(in_r4 + 0x390) = local_13c;
  *(undefined4 *)(in_r4 + 0x394) = local_138;
  *(undefined4 *)(in_r4 + 0x398) = local_134;
  *(undefined1 *)(in_r4 + 0x39c) = local_130;
  *(undefined4 *)(in_r4 + 0x3a0) = local_12c;
  *(undefined4 *)(in_r4 + 0x3a4) = local_128;
  *(undefined4 *)(in_r4 + 0x3a8) = local_124;
  *(undefined4 *)(in_r4 + 0x3ac) = local_120;
  std::string::operator=((string *)(in_r4 + 0x3b0),asStack_11c);
  std::string::operator=((string *)(in_r4 + 0x3bc),asStack_110);
  psVar5 = (string *)(in_r4 + 0x3f4);
  psVar6 = asStack_d8;
  *(undefined4 *)(in_r4 + 0x3c8) = local_104;
  *(undefined1 *)(in_r4 + 0x3cc) = local_100;
  *(undefined4 *)(in_r4 + 0x3d0) = local_fc;
  *(undefined4 *)(in_r4 + 0x3d4) = local_f8;
  *(undefined4 *)(in_r4 + 0x3d8) = local_f4;
  *(undefined4 *)(in_r4 + 0x3dc) = local_f0;
  *(undefined1 *)(in_r4 + 0x3e0) = local_ec;
  *(undefined1 *)(in_r4 + 0x3e1) = local_eb;
  *(undefined1 *)(in_r4 + 0x3e2) = local_ea;
  *(undefined4 *)(in_r4 + 0x3e4) = local_e8;
  *(undefined4 *)(in_r4 + 1000) = local_e4;
  *(undefined4 *)(in_r4 + 0x3ec) = local_e0;
  *(undefined4 *)(in_r4 + 0x3f0) = local_dc;
  do {
    std::string::operator=(psVar5,psVar6);
    psVar5 = psVar5 + 0xc;
    psVar6 = psVar6 + 0xc;
  } while (psVar5 != (string *)(in_r4 + 0x46c));
  *(undefined4 *)(in_r4 + 0x46c) = local_60;
  std::string::operator=((string *)(in_r4 + 0x470),asStack_5c);
  *(undefined4 *)(in_r4 + 0x47c) = local_50;
  *(undefined1 *)(in_r4 + 0x480) = local_4c;
  *(undefined1 *)(in_r4 + 0x481) = local_4b;
  *(undefined1 *)(in_r4 + 0x482) = local_4a;
  *(undefined4 *)(in_r4 + 0x484) = local_48;
  *(undefined4 *)(in_r4 + 0x488) = local_44;
  __ZNSt3setISsSt4lessISsESaISsEEaSERKS4_(in_r4 + 0x48c,a_Stack_40);
  *(undefined1 *)(in_r4 + 0x498) = local_34;
  *(undefined1 *)(in_r4 + 0x499) = local_33;
  *(undefined1 *)(in_r4 + 0x49a) = local_32;
  *(undefined4 *)(in_r4 + 0x49c) = local_30;
  *(undefined4 *)(in_r4 + 0x4a0) = local_2c;
  *(undefined4 *)(in_r4 + 0x4a4) = local_28;
  *(undefined4 *)(in_r4 + 0x4a8) = local_24;
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  ~__tree_deleter(a_Stack_40);
  std::string::~string(asStack_5c);
  ___cxa_vec_cleanup(asStack_d8,10,0xc,std::string::~string);
  std::string::~string(asStack_110);
  std::string::~string(asStack_11c);
  std::string::~string((string *)aSStack_170);
  *(undefined4 *)(in_r4 + 0x46c) = 0;
  std::string::string(asStack_3b0,"Settings/");
  std::operator+(asStack_3a4,asStack_3b0,in_r4 + 0x350);
  getValidLoadSettingsDir(asStack_398,in_r4,asStack_3a4);
  std::string::string(asStack_38c,"");
  std::string::string(asStack_380,"");
  std::string::string(asStack_374,"");
  std::string::string(asStack_368,"");
  std::string::string(asStack_35c,"");
  std::string::string(asStack_350,"");
  std::string::string(asStack_344,"");
  std::string::string(asStack_338,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_398,asStack_38c,asStack_380,asStack_374,asStack_368,
             asStack_35c,asStack_350);
  std::string::~string(asStack_338);
  std::string::~string(asStack_344);
  std::string::~string(asStack_350);
  std::string::~string(asStack_35c);
  std::string::~string(asStack_368);
  std::string::~string(asStack_374);
  std::string::~string(asStack_380);
  std::string::~string(asStack_38c);
  std::string::~string(asStack_398);
  std::string::~string(asStack_3a4);
  std::string::~string(asStack_3b0);
  while( true ) {
    iVar4 = std::string::find((string *)(in_r4 + 0x35c),"_",0);
    if (iVar4 == -1) break;
    uVar3 = std::string::find_first_of((string *)(in_r4 + 0x35c),"_",0);
    std::string::replace((string *)(in_r4 + 0x35c),uVar3,1," ");
  }
  uVar1 = (ulonglong)(LZCOUNT((uint)(*(byte *)(in_r4 + 0x35c) >> 7)) << 0x20) >> 0x25;
  if (uVar1 == 0) {
    uVar2 = *(uint *)(in_r4 + 0x360);
  }
  else {
    uVar2 = *(byte *)(in_r4 + 0x35c) & 0x7f;
  }
  if (uVar2 == 0) {
    local_3c0 = 0x100;
    iVar4 = _GetComputerNameA(acStack_308,&local_3c0);
    if (iVar4 == 0) {
      _strcpy(acStack_308,"unknown");
      std::string::string(asStack_32c,"Setup.cpp");
      std::string::string(asStack_3bc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,5,asStack_32c,0x1324,asStack_3bc);
      std::operator<<(aoStack_1e8,"Couldn\'t look up hostname, using \"unknown\" instead.");
      ref2::Debug::~Debug(aDStack_208);
      std::string::~string(asStack_3bc);
      std::string::~string(asStack_32c);
    }
    std::string::assign((string *)(in_r4 + 0x35c),acStack_308);
  }
  else {
    if (uVar1 == 0) {
      uVar2 = *(uint *)(in_r4 + 0x360);
    }
    else {
      uVar2 = *(byte *)(in_r4 + 0x35c) & 0x7f;
    }
    if (0x1f < uVar2) {
      std::string::substr((ulong)asStack_320,in_r4 + 0x35c);
      std::string::assign((string *)(in_r4 + 0x35c),asStack_320);
      std::string::~string(asStack_320);
    }
  }
  if (((ulonglong)*(byte *)(in_r4 + 0x3b0) << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)*(byte *)(in_r4 + 0x3b0) & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(in_r4 + 0x3b4);
  }
  if (0x1e < uVar1) {
    std::string::substr((ulong)asStack_314,in_r4 + 0x3b0);
    std::string::assign((string *)(in_r4 + 0x3b0),asStack_314);
    std::string::~string(asStack_314);
  }
  if ((*(char *)(in_r4 + 0x218) != '\0') || (*(char *)(in_r4 + 0x219) != '\0')) {
    *(undefined1 *)(in_r4 + 0x2c2) = 0;
    *(undefined1 *)(in_r4 + 0x368) = 0;
  }
  *(undefined1 *)(in_r4 + 0x2c2) = 0;
  *(undefined1 *)(in_r4 + 0x49a) = 0;
  DAT_00a910f1 = 0;
  std::string::string(in_r3,(string *)(in_r4 + 0x35c));
  in_r3[0xc] = *(string *)(in_r4 + 0x368);
  *(undefined4 *)(in_r3 + 0x10) = *(undefined4 *)(in_r4 + 0x36c);
  *(undefined4 *)(in_r3 + 0x14) = *(undefined4 *)(in_r4 + 0x370);
  *(undefined4 *)(in_r3 + 0x18) = *(undefined4 *)(in_r4 + 0x374);
  *(undefined4 *)(in_r3 + 0x1c) = *(undefined4 *)(in_r4 + 0x378);
  *(undefined4 *)(in_r3 + 0x20) = *(undefined4 *)(in_r4 + 0x37c);
  *(undefined4 *)(in_r3 + 0x24) = *(undefined4 *)(in_r4 + 0x380);
  *(undefined4 *)(in_r3 + 0x28) = *(undefined4 *)(in_r4 + 900);
  *(undefined4 *)(in_r3 + 0x2c) = *(undefined4 *)(in_r4 + 0x388);
  *(undefined4 *)(in_r3 + 0x30) = *(undefined4 *)(in_r4 + 0x38c);
  *(undefined4 *)(in_r3 + 0x34) = *(undefined4 *)(in_r4 + 0x390);
  *(undefined4 *)(in_r3 + 0x38) = *(undefined4 *)(in_r4 + 0x394);
  *(undefined4 *)(in_r3 + 0x3c) = *(undefined4 *)(in_r4 + 0x398);
  in_r3[0x40] = *(string *)(in_r4 + 0x39c);
  *(undefined4 *)(in_r3 + 0x44) = *(undefined4 *)(in_r4 + 0x3a0);
  *(undefined4 *)(in_r3 + 0x48) = *(undefined4 *)(in_r4 + 0x3a4);
  *(undefined4 *)(in_r3 + 0x4c) = *(undefined4 *)(in_r4 + 0x3a8);
  *(undefined4 *)(in_r3 + 0x50) = *(undefined4 *)(in_r4 + 0x3ac);
  std::string::string(in_r3 + 0x54,(string *)(in_r4 + 0x3b0));
  std::string::string(in_r3 + 0x60,(string *)(in_r4 + 0x3bc));
  psVar6 = in_r3 + 0x98;
  psVar5 = (string *)(in_r4 + 0x3f4);
  *(undefined4 *)(in_r3 + 0x6c) = *(undefined4 *)(in_r4 + 0x3c8);
  in_r3[0x70] = *(string *)(in_r4 + 0x3cc);
  *(undefined4 *)(in_r3 + 0x74) = *(undefined4 *)(in_r4 + 0x3d0);
  *(undefined4 *)(in_r3 + 0x78) = *(undefined4 *)(in_r4 + 0x3d4);
  *(undefined4 *)(in_r3 + 0x7c) = *(undefined4 *)(in_r4 + 0x3d8);
  *(undefined4 *)(in_r3 + 0x80) = *(undefined4 *)(in_r4 + 0x3dc);
  in_r3[0x84] = *(string *)(in_r4 + 0x3e0);
  in_r3[0x85] = *(string *)(in_r4 + 0x3e1);
  in_r3[0x86] = *(string *)(in_r4 + 0x3e2);
  *(undefined4 *)(in_r3 + 0x88) = *(undefined4 *)(in_r4 + 0x3e4);
  *(undefined4 *)(in_r3 + 0x8c) = *(undefined4 *)(in_r4 + 1000);
  *(undefined4 *)(in_r3 + 0x90) = *(undefined4 *)(in_r4 + 0x3ec);
  *(undefined4 *)(in_r3 + 0x94) = *(undefined4 *)(in_r4 + 0x3f0);
  do {
    std::string::string(psVar6,psVar5);
    psVar6 = psVar6 + 0xc;
    psVar5 = psVar5 + 0xc;
  } while (psVar6 != in_r3 + 0x110);
  *(undefined4 *)(in_r3 + 0x110) = *(undefined4 *)(in_r4 + 0x46c);
  std::string::string(in_r3 + 0x114,(string *)(in_r4 + 0x470));
  *(undefined4 *)(in_r3 + 0x120) = *(undefined4 *)(in_r4 + 0x47c);
  in_r3[0x124] = *(string *)(in_r4 + 0x480);
  in_r3[0x125] = *(string *)(in_r4 + 0x481);
  in_r3[0x126] = *(string *)(in_r4 + 0x482);
  *(undefined4 *)(in_r3 + 0x128) = *(undefined4 *)(in_r4 + 0x484);
  *(undefined4 *)(in_r3 + 300) = *(undefined4 *)(in_r4 + 0x488);
  __ZNSt3setISsSt4lessISsESaISsEEC1ERKS4_(in_r3 + 0x130,in_r4 + 0x48c);
  in_r3[0x13c] = *(string *)(in_r4 + 0x498);
  in_r3[0x13d] = *(string *)(in_r4 + 0x499);
  in_r3[0x13e] = *(string *)(in_r4 + 0x49a);
  *(undefined4 *)(in_r3 + 0x140) = *(undefined4 *)(in_r4 + 0x49c);
  *(undefined4 *)(in_r3 + 0x144) = *(undefined4 *)(in_r4 + 0x4a0);
  *(undefined4 *)(in_r3 + 0x148) = *(undefined4 *)(in_r4 + 0x4a4);
  *(undefined4 *)(in_r3 + 0x14c) = *(undefined4 *)(in_r4 + 0x4a8);
  return;
}


