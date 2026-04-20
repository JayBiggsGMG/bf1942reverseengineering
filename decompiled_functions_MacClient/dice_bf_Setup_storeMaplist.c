/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::storeMaplist
 * Entry: 005d7d2c
 * Naming: semantic
 */


/* dice::bf::Setup::storeMaplist(dice::bf::CampaignEntry const*) */

void __thiscall dice::bf::Setup::storeMaplist(Setup *this,CampaignEntry *param_1)

{
  Setup *pSVar1;
  undefined *puVar2;
  char cVar6;
  byte *pbVar4;
  undefined8 uVar3;
  ostream *poVar5;
  Setup *pSVar7;
  Setup *pSVar8;
  File aFStack_100 [4];
  string asStack_fc [12];
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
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
  
  ref2::io::File::File(aFStack_100);
  std::string::string(asStack_f0,"Settings/maplist.con");
  getValidSaveSettingsDir(asStack_e4,this,asStack_f0);
  cVar6 = ref2::io::File::open(aFStack_100,asStack_e4,0,1,0);
  std::string::~string(asStack_e4);
  std::string::~string(asStack_f0);
  if (cVar6 == '\0') {
    std::string::string(asStack_d8,"error: couldn\'t open maplist.con for writing\n");
    (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,asStack_d8);
    std::string::~string(asStack_d8);
    ref2::io::File::~File(aFStack_100);
  }
  else {
    for (pSVar1 = *(Setup **)(this + 0x1d4); pSVar1 != this + 0x1d0;
        pSVar1 = *(Setup **)(pSVar1 + 4)) {
      if (((ulonglong)(byte)pSVar1[0x18] << 0x20) >> 0x27 == 0) {
        pSVar8 = pSVar1 + 0x19;
      }
      else {
        pSVar8 = *(Setup **)(pSVar1 + 0x20);
      }
      pbVar4 = (byte *)gpmToString(*(undefined4 *)(pSVar1 + 0x14));
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      if (((ulonglong)(byte)pSVar1[8] << 0x20) >> 0x27 == 0) {
        pSVar7 = pSVar1 + 9;
      }
      else {
        pSVar7 = *(Setup **)(pSVar1 + 0x10);
      }
      ref2::formatString((char *)asStack_fc,"game.addLevel %s %s %s\n",pSVar7,pbVar4,pSVar8);
      ref2::io::File::write(aFStack_100,asStack_fc);
      std::string::~string(asStack_fc);
    }
    if (param_1 == (CampaignEntry *)0x0) {
      param_1 = (CampaignEntry *)nextLevelInMaplist(this,1);
    }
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
    poVar5 = std::operator<<((ostream *)&local_b8,"game.setCurrentLevel ");
    poVar5 = std::operator<<(poVar5,param_1);
    poVar5 = std::operator<<(poVar5," ");
    poVar5 = std::operator<<(poVar5,uVar3);
    poVar5 = std::operator<<(poVar5," ");
    poVar5 = std::operator<<(poVar5,param_1 + 0x10);
    std::operator<<(poVar5,"\n");
    std::stringstream::str();
    ref2::io::File::write(aFStack_100,asStack_cc);
    std::string::~string(asStack_cc);
    ref2::io::File::close(aFStack_100);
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
    ref2::io::File::~File(aFStack_100);
  }
  return;
}


