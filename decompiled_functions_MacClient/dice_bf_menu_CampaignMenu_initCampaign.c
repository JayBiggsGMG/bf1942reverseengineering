/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::initCampaign
 * Entry: 004a8200
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::initCampaign() */

undefined1 __thiscall dice::bf::menu::CampaignMenu::initCampaign(CampaignMenu *this)

{
  undefined1 uVar1;
  longlong lVar2;
  char cVar4;
  int iVar3;
  uint uVar5;
  undefined4 local_de;
  File aFStack_d4 [4];
  string *local_d0;
  string *local_cc;
  string *local_c8;
  string *local_c4;
  string *local_c0;
  uint local_bc;
  uint *local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  string *local_a8;
  string *local_a4;
  string *local_a0;
  string *local_9c;
  string *local_98;
  string *local_94;
  string *local_90;
  string local_8c [4];
  uint local_88 [2];
  string local_80 [4];
  uint local_7c;
  string *local_78;
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  SingleplayerMenu::loadSinglePlayerSettings(*(SingleplayerMenu **)(this + 8));
  Setup::clearMapList(setup);
  std::string::string(asStack_74,"Bf1942/Game/CampaignMapList.con");
  local_c8 = asStack_74;
  ref2::io::File::File(aFStack_d4,local_c8,2,0,0);
  std::string::~string(asStack_74);
  cVar4 = ref2::io::File::isOpen(aFStack_d4);
  if (cVar4 == '\0') {
    ref2::io::File::~File(aFStack_d4);
    uVar1 = 0;
  }
  else {
    while( true ) {
      local_d0 = local_8c;
      for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
        *(undefined4 *)(local_d0 + uVar5 * 4) = 0;
      }
      local_cc = local_80;
      for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
        *(undefined4 *)(local_cc + uVar5 * 4) = 0;
      }
      local_c4 = local_d0;
      local_c0 = local_cc;
      cVar4 = ref2::io::File::read(aFStack_d4,local_8c,' ');
      if (cVar4 == '\0') {
        std::string::~string(local_80);
        std::string::~string(local_8c);
        goto LAB_004a8550;
      }
      cVar4 = ref2::io::File::read(aFStack_d4,local_80,'\n');
      if (cVar4 == '\0') {
        std::string::~string(local_80);
        std::string::~string(local_8c);
        goto LAB_004a8550;
      }
      lVar2 = -(((ulonglong)(byte)local_8c[0] << 0x20) >> 0x27);
      local_de._1_3_ = CONCAT12((byte)((ulonglong)lVar2 >> 0x18) >> 7,local_de._2_2_);
      if (lVar2 << 0x20 < 0) {
        local_b8 = local_88;
        local_bc = local_88[0];
      }
      else {
        local_bc = (byte)local_8c[0] & 0x7f;
        local_de = (uint)CONCAT21(local_de._0_2_,(char)local_bc) << 8;
      }
      local_b4 = local_bc;
      if (local_bc == 0) break;
      lVar2 = -(((ulonglong)(byte)local_80[0] << 0x20) >> 0x27);
      local_de = CONCAT31(local_de._0_3_,(byte)((ulonglong)lVar2 >> 0x18) >> 7);
      local_b0 = local_7c;
      if (-1 < lVar2 << 0x20) {
        local_b0 = (byte)local_80[0] & 0x7f;
      }
      if (local_b0 == 0) break;
      local_ac = local_7c;
      uVar5 = local_7c;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_80[0] << 0x20) >> 0x27) << 0x20)) {
        local_ac = (byte)local_80[0] & 0x7f;
        uVar5 = local_ac;
      }
      while (uVar5 != 0) {
        local_a4 = local_78;
        if (-1 < (longlong)(-(((ulonglong)(byte)local_80[0] << 0x20) >> 0x27) << 0x20)) {
          local_a8 = local_80 + 1;
          local_a4 = local_a8;
        }
        if (local_a4[uVar5 - 1] != (string)0xd) {
          local_9c = local_78;
          if (-1 < (longlong)(-(((ulonglong)(byte)local_80[0] << 0x20) >> 0x27) << 0x20)) {
            local_a0 = local_80 + 1;
            local_9c = local_a0;
          }
          if (local_9c[uVar5 - 1] != (string)0x20) break;
        }
        std::string::do_replace(local_80,uVar5 - 1,0xffffffffffffffff,0,0,local_de);
      }
      std::string::string(asStack_68,local_80);
      std::string::string(asStack_5c,"GPM_CQ");
      std::string::string(asStack_50,"bf1942");
      local_98 = asStack_50;
      local_94 = asStack_5c;
      local_90 = asStack_68;
      Setup::addLevel(setup);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
      std::string::~string(local_80);
      std::string::~string(local_8c);
    }
    std::string::~string(local_80);
    std::string::~string(local_8c);
LAB_004a8550:
    ref2::io::File::close(aFStack_d4);
    selectCampaign(this);
    iVar3 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x58));
    if (iVar3 == 1) {
      this[0x51] = (CampaignMenu)0x1;
    }
    else {
      this[0x51] = (CampaignMenu)0x0;
    }
    ref2::io::File::~File(aFStack_d4);
    uVar1 = 1;
  }
  return uVar1;
}


