/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::HudManager
 * Entry: 0044865c
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::HudManager() */

void __thiscall dice::bf::menu::HudManager::HudManager(HudManager *this)

{
  Ammo *local_a0;
  SoldierAmmo *local_9c;
  VehicleAmmo *local_98;
  CrossHair *local_94;
  OverHeatRecover *local_90;
  Weapon *local_8c;
  Soldier *local_88;
  Vehicle *local_84;
  Radio *local_80;
  ToolTipManager *local_7c;
  SpawnInterface *local_78;
  BriefingMenu *local_74;
  DebriefingMenu *local_70;
  Scoreboard *local_6c;
  MapVoteInterface *local_68;
  Score *local_64;
  GamePlay *local_60;
  VoteFeedback *local_5c;
  Ammo **local_58;
  SoldierAmmo **local_54;
  VehicleAmmo **local_50;
  CrossHair **local_4c;
  
  *(undefined ***)this = &PTR__HudManager_0092ae98;
  *(undefined4 *)(this + 4) = 0;
  this[0x50] = (HudManager)0x0;
  this[0x51] = (HudManager)0x0;
  this[0x52] = (HudManager)0x1;
  this[0x53] = (HudManager)0x0;
  this[0x54] = (HudManager)0x0;
  this[0x55] = (HudManager)0x1;
  this[0x56] = (HudManager)0x0;
  this[0x57] = (HudManager)0x0;
  hudManager = this;
  local_a0 = operator_new(0x14);
  if (local_a0 != (Ammo *)0x0) {
    Ammo::Ammo(local_a0);
  }
  local_58 = &local_a0;
  *(Ammo **)(this + 0x10) = local_a0;
  local_9c = operator_new(0x58);
  if (local_9c != (SoldierAmmo *)0x0) {
    SoldierAmmo::SoldierAmmo(local_9c,*(Ammo **)(this + 0x10));
  }
  local_54 = &local_9c;
  *(SoldierAmmo **)(this + 0x14) = local_9c;
  local_98 = operator_new(0x50);
  if (local_98 != (VehicleAmmo *)0x0) {
    VehicleAmmo::VehicleAmmo(local_98,*(Ammo **)(this + 0x10));
  }
  local_50 = &local_98;
  *(VehicleAmmo **)(this + 0x18) = local_98;
  local_94 = operator_new(0x58);
  if (local_94 != (CrossHair *)0x0) {
    CrossHair::CrossHair(local_94);
  }
  local_4c = &local_94;
  *(CrossHair **)(this + 0x1c) = local_94;
  local_90 = operator_new(0x14);
  if (local_90 != (OverHeatRecover *)0x0) {
    OverHeatRecover::OverHeatRecover(local_90);
  }
  *(OverHeatRecover **)(this + 0x20) = local_90;
  local_8c = operator_new(0xc0);
  if (local_8c != (Weapon *)0x0) {
    Weapon::Weapon(local_8c);
  }
  *(Weapon **)(this + 0x24) = local_8c;
  local_88 = operator_new(0x60);
  if (local_88 != (Soldier *)0x0) {
    Soldier::Soldier(local_88,*(SoldierAmmo **)(this + 0x14),*(CrossHair **)(this + 0x1c),
                     *(OverHeatRecover **)(this + 0x20));
  }
  *(Soldier **)(this + 8) = local_88;
  local_84 = operator_new(0x140);
  if (local_84 != (Vehicle *)0x0) {
    Vehicle::Vehicle(local_84,*(VehicleAmmo **)(this + 0x18),*(CrossHair **)(this + 0x1c),
                     *(OverHeatRecover **)(this + 0x20));
  }
  *(Vehicle **)(this + 0xc) = local_84;
  local_80 = operator_new(0x178);
  if (local_80 != (Radio *)0x0) {
    Radio::Radio(local_80);
  }
  *(Radio **)(this + 0x2c) = local_80;
  local_7c = operator_new(0x1d8);
  if (local_7c != (ToolTipManager *)0x0) {
    ToolTipManager::ToolTipManager(local_7c);
  }
  *(ToolTipManager **)(this + 0x28) = local_7c;
  local_78 = operator_new(0x168);
  if (local_78 != (SpawnInterface *)0x0) {
    SpawnInterface::SpawnInterface(local_78);
  }
  *(SpawnInterface **)(this + 0x30) = local_78;
  local_74 = operator_new(0x1bc);
  if (local_74 != (BriefingMenu *)0x0) {
    BriefingMenu::BriefingMenu(local_74);
  }
  *(BriefingMenu **)(this + 0x34) = local_74;
  local_70 = operator_new(0x50);
  if (local_70 != (DebriefingMenu *)0x0) {
    DebriefingMenu::DebriefingMenu(local_70);
  }
  *(DebriefingMenu **)(this + 0x38) = local_70;
  local_6c = operator_new(0x4bc);
  if (local_6c != (Scoreboard *)0x0) {
    Scoreboard::Scoreboard(local_6c);
  }
  *(Scoreboard **)(this + 0x3c) = local_6c;
  local_68 = operator_new(0x38);
  if (local_68 != (MapVoteInterface *)0x0) {
    MapVoteInterface::MapVoteInterface(local_68);
  }
  *(MapVoteInterface **)(this + 0x40) = local_68;
  local_64 = operator_new(0x70);
  if (local_64 != (Score *)0x0) {
    Score::Score(local_64);
  }
  *(Score **)(this + 0x44) = local_64;
  local_60 = operator_new(0xc);
  if (local_60 != (GamePlay *)0x0) {
    GamePlay::GamePlay(local_60);
  }
  *(GamePlay **)(this + 0x48) = local_60;
  local_5c = operator_new(0x50);
  if (local_5c != (VoteFeedback *)0x0) {
    VoteFeedback::VoteFeedback(local_5c);
  }
  *(VoteFeedback **)(this + 0x4c) = local_5c;
  return;
}


