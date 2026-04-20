/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Module::kill
 * Entry: 0073a0f0
 * Naming: semantic
 */


/* dice::bf::ai::Module::kill() */

void __thiscall dice::bf::ai::Module::kill(Module *this)

{
  InformationManager *pIVar1;
  int *piVar2;
  
  piVar2 = (int *)AILandingZoneManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)AILODManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)IAISettings::getInstance();
  (**(code **)(*piVar2 + 0x74))();
  piVar2 = (int *)AITemplateManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)AITemplatePlugInManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)BotBehaviourManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)KitTemplateManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)StrategyManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)WeaponTemplateManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  piVar2 = (int *)AIStrategicObjectManager::getInstance();
  (**(code **)(*piVar2 + 8))();
  if (aiTemplateManager != (int *)0x0) {
    (**(code **)(*aiTemplateManager + 4))();
  }
  if (aiTemplatePlugInManager != (int *)0x0) {
    (**(code **)(*aiTemplatePlugInManager + 4))();
  }
  if (weaponTemplateManager != (int *)0x0) {
    (**(code **)(*weaponTemplateManager + 4))();
  }
  if (kitTemplateManager != (int *)0x0) {
    (**(code **)(*kitTemplateManager + 4))();
  }
  if (botBehaviourManager != (int *)0x0) {
    (**(code **)(*botBehaviourManager + 4))();
  }
  if (aiSettings != (int *)0x0) {
    (**(code **)(*aiSettings + 4))();
  }
  pIVar1 = informationManager;
  if (informationManager != (InformationManager *)0x0) {
    InformationManager::~InformationManager(informationManager);
    operator_delete(pIVar1);
  }
  piVar2 = (int *)AIConsole::getInstance();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  std::string::string((string *)this,"AI shut down.");
  return;
}


