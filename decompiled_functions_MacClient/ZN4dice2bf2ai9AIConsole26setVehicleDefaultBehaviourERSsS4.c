/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai9AIConsole26setVehicleDefaultBehaviourERSsS4_
 * Entry: 0070c138
 * Naming: semantic
 */


void __ZN4dice2bf2ai9AIConsole26setVehicleDefaultBehaviourERSsS4_
               (undefined8 param_1,undefined8 param_2,string *param_3)

{
  int iVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  string asStack_20 [32];
  
  iVar3 = (**(code **)(*dice::bf::ai::IAISettings::instance + 8))();
  if ((iVar3 != -1) &&
     (uVar1 = (**(code **)(*dice::bf::ai::IAISettings::instance + 0x54))
                        (dice::bf::ai::IAISettings::instance,param_2), (int)uVar1 != -1)) {
    std::string::string(asStack_20,param_3);
    uVar2 = dice::bf::ai::BotBehaviourManager::getBehaviourId
                      (dice::bf::ai::BotBehaviourManager::m_instance,asStack_20);
    std::string::~string(asStack_20);
    if ((int)uVar2 != -1) {
      (**(code **)(*dice::bf::ai::IAISettingsModifier::instance + 0x14))
                (dice::bf::ai::IAISettingsModifier::instance,uVar1,uVar2);
    }
  }
  return;
}


