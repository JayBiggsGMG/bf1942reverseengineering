/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Module::reset
 * Entry: 00739f8c
 * Naming: semantic
 */


/* dice::bf::ai::Module::reset() */

void __thiscall dice::bf::ai::Module::reset(Module *this)

{
  InformationManager *this_00;
  AITemplateManager *this_01;
  AITemplatePlugInManager *this_02;
  WeaponTemplateManager *this_03;
  KitTemplateManager *this_04;
  BotBehaviourManager *this_05;
  AISettings *this_06;
  AIConsole *this_07;
  Module aMStack_20 [32];
  
  kill(aMStack_20);
  std::string::~string((string *)aMStack_20);
  this_00 = operator_new(4);
  if (this_00 != (InformationManager *)0x0) {
    InformationManager::InformationManager(this_00);
  }
  informationManager = this_00;
  this_01 = operator_new(0x24);
  if (this_01 != (AITemplateManager *)0x0) {
    AITemplateManager::AITemplateManager(this_01);
  }
  aiTemplateManager = this_01;
  this_02 = operator_new(0x20);
  if (this_02 != (AITemplatePlugInManager *)0x0) {
    AITemplatePlugInManager::AITemplatePlugInManager(this_02);
  }
  aiTemplatePlugInManager = this_02;
  this_03 = operator_new(0x24);
  if (this_03 != (WeaponTemplateManager *)0x0) {
    WeaponTemplateManager::WeaponTemplateManager(this_03,6);
  }
  weaponTemplateManager = this_03;
  this_04 = operator_new(0x2c);
  if (this_04 != (KitTemplateManager *)0x0) {
    KitTemplateManager::KitTemplateManager(this_04);
  }
  kitTemplateManager = this_04;
  this_05 = operator_new(0x34);
  if (this_05 != (BotBehaviourManager *)0x0) {
    BotBehaviourManager::BotBehaviourManager(this_05);
  }
  botBehaviourManager = this_05;
  this_06 = operator_new(0xb8);
  if (this_06 != (AISettings *)0x0) {
    AISettings::AISettings(this_06);
  }
  aiSettings = this_06;
  this_07 = operator_new(0x40);
  if (this_07 != (AIConsole *)0x0) {
    AIConsole::AIConsole(this_07);
  }
  aiConsole = this_07;
  (**(code **)(*game + 0xac))(game,0);
  std::string::string((string *)this,"AI reseted.");
  return;
}


