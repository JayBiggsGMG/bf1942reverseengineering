// Original: kill
// Cleaned: kill
// Address: 0x084A8F10


/* dice::bf::ai::Module::kill() */

int __thiscall dice::bf::ai::Module::kill(Module *this,__pid_t __pid,int __sig)

{
  undefined4 *puVar1;
  int *piVar2;
  allocator local_1c [16];
  
  (**(code **)(*AILandingZoneManager::m_instance + 8))(AILandingZoneManager::m_instance);
  (**(code **)(*AILODManager::m_instance + 8))(AILODManager::m_instance);
  (**(code **)(*IAISettings::instance + 0x74))(IAISettings::instance);
  (**(code **)(*AITemplateManager::m_instance + 8))(AITemplateManager::m_instance);
  (**(code **)(*AITemplatePlugInManager::m_instance + 8))(AITemplatePlugInManager::m_instance);
  (**(code **)(*BotBehaviourManager::m_instance + 8))(BotBehaviourManager::m_instance);
  (**(code **)(*KitTemplateManager::m_instance + 8))(KitTemplateManager::m_instance);
  piVar2 = (int *)StrategyManager::getInstance();
  (**(code **)(*piVar2 + 8))(piVar2);
  (**(code **)(*WeaponTemplateManager::m_instance + 8))(WeaponTemplateManager::m_instance);
  piVar2 = (int *)AIStrategicObjectManager::getInstance();
  (**(code **)(*piVar2 + 8))(piVar2);
  if (aiTemplateManager != (int *)0x0) {
    (**(code **)(*aiTemplateManager + 4))(aiTemplateManager);
  }
  if (aiTemplatePlugInManager != (int *)0x0) {
    (**(code **)(*aiTemplatePlugInManager + 4))(aiTemplatePlugInManager);
  }
  if (weaponTemplateManager != (int *)0x0) {
    (**(code **)(*weaponTemplateManager + 4))(weaponTemplateManager);
  }
  if (kitTemplateManager != (int *)0x0) {
    (**(code **)(*kitTemplateManager + 4))(kitTemplateManager);
  }
  if (botBehaviourManager != (int *)0x0) {
    (**(code **)(*botBehaviourManager + 4))(botBehaviourManager);
  }
  if (aiSettings != 0) {
    (**(code **)(*(int *)(aiSettings + 4) + 4))(aiSettings + 4);
  }
  puVar1 = informationManager;
  if (informationManager != (undefined4 *)0x0) {
    if ((void *)*informationManager != (void *)0x0) {
      operator_delete((void *)*informationManager);
    }
    operator_delete(puVar1);
  }
  if (AIConsole::m_instance != (int *)0x0) {
    (**(code **)(*AIConsole::m_instance + 4))(AIConsole::m_instance);
  }
  std::string::string((string *)this,"AI shut down.",local_1c);
  return (int)this;
}

