/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setNextLevel
 * Entry: 005d6e84
 * Naming: semantic
 */


/* dice::bf::Setup::setNextLevel(dice::bf::CampaignEntry const&) */

undefined8 __thiscall dice::bf::Setup::setNextLevel(Setup *this,CampaignEntry *param_1)

{
  int iVar1;
  undefined *puVar2;
  char cVar5;
  undefined8 uVar3;
  ostream *poVar4;
  longlong lVar6;
  int *local_210;
  int *local_20c;
  int *local_208;
  string asStack_204 [12];
  string asStack_1f8 [12];
  string asStack_1ec [12];
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  string asStack_1b0 [12];
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [16];
  undefined **local_140 [2];
  undefined **local_138;
  undefined **local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  locale alStack_118 [8];
  undefined1 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined **local_fc [15];
  undefined **local_c0 [2];
  undefined **local_b8;
  undefined **local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  lVar6 = (longlong)(int)param_1;
  std::operator+((char *)asStack_1d4,(string *)"mods/");
  std::operator+(asStack_204,(char *)asStack_1d4);
  std::string::~string(asStack_1d4);
  std::operator+(asStack_1f8,(char *)param_1);
  std::operator+(asStack_1ec,asStack_204,asStack_1f8);
  local_210 = (int *)0x0;
  local_20c = (int *)0x0;
  local_208 = (int *)0x0;
  cVar5 = ref2::SmartItf<dice::ref2::io::IFileManager,dice::ref2::io::IID_IFileManager>::create
                    ((SmartItf<dice::ref2::io::IFileManager,dice::ref2::io::IID_IFileManager> *)
                     &local_210,(uint)-6.29782e-20);
  if (cVar5 == '\0') {
    std::string::string(asStack_1c8,"couldn\'t initialize filemanager, out of memory?\n");
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_1c8);
    std::string::~string(asStack_1c8);
    if (local_208 != (int *)0x0) {
      (**(code **)(*local_208 + 4))();
    }
    if (local_20c != (int *)0x0) {
      (**(code **)(*local_20c + 4))();
    }
    if (local_210 != (int *)0x0) {
      (**(code **)(*local_210 + 4))();
    }
    std::string::~string(asStack_1ec);
    std::string::~string(asStack_1f8);
    std::string::~string(asStack_204);
    return 0;
  }
  cVar5 = ref2::SmartItf<dice::ref2::io::IFileSystem,dice::ref2::io::IID_IFileSystem>::create
                    ((SmartItf<dice::ref2::io::IFileSystem,dice::ref2::io::IID_IFileSystem> *)
                     &local_20c,(uint)-4.198362);
  if (cVar5 == '\0') {
    std::string::string(asStack_1bc,"couldn\'t initialize local filesystem, out of memory?\n");
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_1bc);
    std::string::~string(asStack_1bc);
    if (local_208 != (int *)0x0) {
      (**(code **)(*local_208 + 4))();
    }
    if (local_20c != (int *)0x0) {
      (**(code **)(*local_20c + 4))();
    }
    if (local_210 != (int *)0x0) {
      (**(code **)(*local_210 + 4))();
    }
    std::string::~string(asStack_1ec);
    std::string::~string(asStack_1f8);
    std::string::~string(asStack_204);
    return 0;
  }
  (**(code **)(*local_210 + 0x38))(local_210,local_20c);
  cVar5 = ref2::SmartItf<dice::ref2::io::IArchiveHandler,dice::ref2::io::IID_IArchiveHandler>::
          create((SmartItf<dice::ref2::io::IArchiveHandler,dice::ref2::io::IID_IArchiveHandler> *)
                 &local_208,(uint)8.58338e+09);
  if (cVar5 == '\0') {
    std::string::string(asStack_1b0,"couldn\'t initialize archive manager, out of memory?\n");
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_1b0);
    std::string::~string(asStack_1b0);
    if (local_208 != (int *)0x0) {
      (**(code **)(*local_208 + 4))();
    }
    if (local_20c != (int *)0x0) {
      (**(code **)(*local_20c + 4))();
    }
    if (local_210 != (int *)0x0) {
      (**(code **)(*local_210 + 4))();
    }
    std::string::~string(asStack_1ec);
    std::string::~string(asStack_1f8);
    std::string::~string(asStack_204);
    return 0;
  }
  (**(code **)(*local_210 + 0x40))(local_210,local_208);
  std::operator+((char *)asStack_1a4,(string *)"Mods/");
  std::operator+(asStack_198,(char *)asStack_1a4);
  std::string::string(asStack_18c,"Bf1942/Levels/");
  (**(code **)(*local_210 + 0x50))(local_210,asStack_198,asStack_18c,lVar6);
  std::string::~string(asStack_18c);
  std::string::~string(asStack_198);
  std::string::~string(asStack_1a4);
  iVar1 = *(int *)(param_1 + 0xc);
  local_1e0 = 0;
  local_1dc = 0;
  local_1d8 = 0;
  if (iVar1 == 3) {
    std::string::assign((string *)&local_1e0,"tdm.con");
    goto LAB_005d72c4;
  }
  if (iVar1 < 3) {
    if (iVar1 == 1) {
      std::string::assign((string *)&local_1e0,"ctf.con");
      goto LAB_005d72c4;
    }
    if (0 < iVar1) {
      std::string::assign((string *)&local_1e0,"conquest.con");
      goto LAB_005d72c4;
    }
  }
  else {
    if (iVar1 == 5) {
      std::string::assign((string *)&local_1e0,"objectivemode.con");
      goto LAB_005d72c4;
    }
    if (iVar1 < 5) {
      std::string::assign((string *)&local_1e0,"coop.con");
      goto LAB_005d72c4;
    }
  }
  std::string::assign((string *)&local_1e0,"conquest.con");
LAB_005d72c4:
  std::operator+((char *)asStack_180,(string *)"bf1942/levels/");
  std::operator+(asStack_174,(char *)asStack_180);
  std::operator+(asStack_168,asStack_174,&local_1e0);
  cVar5 = (**(code **)(*local_210 + 0x10))(local_210,asStack_168);
  std::string::~string(asStack_168);
  std::string::~string(asStack_174);
  std::string::~string(asStack_180);
  if (cVar5 == '\0') {
    local_fc[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_140,(streambuf *)&PTR_PTR_0096832c);
    local_130 = 0;
    local_140[0] = &PTR__stringstream_00968290;
    local_fc[0] = &PTR__stringstream_009682b8;
    local_138 = &PTR__stringstream_009682a4;
    local_134 = &PTR__streambuf_00966b08;
    local_12c = 0;
    local_128 = 0;
    local_124 = 0;
    local_120 = 0;
    local_11c = 0;
    std::locale::locale(alStack_118);
    local_10c = 0;
    local_134 = &PTR__stringbuf_00966ac8;
    local_110 = 0x18;
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    uVar3 = gpmToString(*(undefined4 *)(param_1 + 0xc));
    poVar4 = std::operator<<((ostream *)&local_138,
                             "error: couldn\'t set the game mode for the level ");
    poVar4 = std::operator<<(poVar4,lVar6);
    poVar4 = std::operator<<(poVar4,"\n(in mod ");
    poVar4 = std::operator<<(poVar4,lVar6 + 0x10);
    poVar4 = std::operator<<(poVar4,") to ");
    poVar4 = std::operator<<(poVar4,uVar3);
    poVar4 = std::operator<<(poVar4,".\n");
    std::operator<<(poVar4,
                    "Either the level doesn\'t exist, or it exists but doesn\'t support\n the specified game mode.\n"
                   );
    std::stringstream::str();
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_15c);
    std::string::~string(asStack_15c);
    local_140[0] = &PTR__stringstream_00968290;
    local_fc[0] = &PTR__stringstream_009682b8;
    local_138 = &PTR__stringstream_009682a4;
    local_134 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_108);
    local_134 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_118);
    local_138 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_140 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar2 = PTR_PTR_00968334;
    local_140[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_138 + *(int *)((int)local_138 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_140 + *(int *)((int)local_140[0] + -0xc)) = puVar2;
    local_fc[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_fc);
    std::string::~string((string *)&local_1e0);
    if (local_208 != (int *)0x0) {
      (**(code **)(*local_208 + 4))();
    }
    if (local_20c != (int *)0x0) {
      (**(code **)(*local_20c + 4))();
    }
    if (local_210 != (int *)0x0) {
      (**(code **)(*local_210 + 4))();
    }
    std::string::~string(asStack_1ec);
    std::string::~string(asStack_1f8);
    std::string::~string(asStack_204);
    uVar3 = 0;
  }
  else {
    storeMaplist(this,param_1);
    std::string::assign((string *)(this + 0x1e4),(string *)param_1);
    *(undefined4 *)(this + 0x1f0) = *(undefined4 *)(param_1 + 0xc);
    std::string::assign((string *)(this + 500),(string *)(param_1 + 0x10));
    local_7c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_c0,(streambuf *)&PTR_PTR_0096832c);
    local_b0 = 0;
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__streambuf_00966b08;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    std::locale::locale(alStack_98);
    local_8c = 0;
    local_b4 = &PTR__stringbuf_00966ac8;
    local_90 = 0x18;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    uVar3 = gpmToString(*(undefined4 *)(param_1 + 0xc));
    poVar4 = std::operator<<((ostream *)&local_b8,"next level is ");
    poVar4 = std::operator<<(poVar4,lVar6);
    poVar4 = std::operator<<(poVar4," ");
    poVar4 = std::operator<<(poVar4,uVar3);
    poVar4 = std::operator<<(poVar4," ");
    poVar4 = std::operator<<(poVar4,lVar6 + 0x10);
    std::operator<<(poVar4,"\n");
    std::stringstream::str();
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_150);
    std::string::~string(asStack_150);
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    local_b8 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar2 = PTR_PTR_00968334;
    local_c0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_b8 + *(int *)((int)local_b8 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_c0 + *(int *)((int)local_c0[0] + -0xc)) = puVar2;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
    std::string::~string((string *)&local_1e0);
    if (local_208 != (int *)0x0) {
      (**(code **)(*local_208 + 4))();
    }
    if (local_20c != (int *)0x0) {
      (**(code **)(*local_20c + 4))();
    }
    if (local_210 != (int *)0x0) {
      (**(code **)(*local_210 + 4))();
    }
    std::string::~string(asStack_1ec);
    std::string::~string(asStack_1f8);
    std::string::~string(asStack_204);
    uVar3 = 1;
  }
  return uVar3;
}


