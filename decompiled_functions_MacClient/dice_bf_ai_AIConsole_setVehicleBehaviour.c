/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setVehicleBehaviour
 * Entry: 0070c224
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setVehicleBehaviour(std::string, std::string, std::string, std::string,
   int, int, std::string, std::string) */

void dice::bf::ai::AIConsole::setVehicleBehaviour
               (int param_1,undefined8 param_2,string *param_3,string *param_4,string *param_5,
               undefined8 param_6,undefined8 param_7,string *param_8)

{
  int iVar3;
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong uVar4;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [64];
  
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  if (((iVar3 != -1) &&
      (uVar1 = (**(code **)(*IAISettings::instance + 0x54))(IAISettings::instance,param_2),
      (int)uVar1 != -1)) &&
     (std::
      __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      ::find<std::string>((string *)&local_80), local_80 != param_1 + 0x14)) {
    local_7c = 0;
    local_78 = 0;
    uVar4 = 0;
    local_74 = 0;
    iVar3 = std::string::compare(param_3,"NULL");
    if (iVar3 != 0) {
      std::string::string(asStack_70,param_3);
      std::string::string(asStack_64,param_4);
      std::string::string(asStack_58,param_5);
      std::string::string(asStack_4c,param_8);
      uVar4 = BotBehaviourManager::create
                        (BotBehaviourManager::m_instance,asStack_70,asStack_64,asStack_58,param_6,
                         param_7,asStack_4c,*(undefined4 *)(local_80 + 0x18));
      std::string::~string(asStack_4c);
      std::string::~string(asStack_58);
      std::string::~string(asStack_64);
      std::string::~string(asStack_70);
      if ((uVar4 & 0xffffffff) == 0) {
        std::string::~string((string *)&local_7c);
        return;
      }
    }
    std::string::string(asStack_40,param_3);
    uVar2 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,asStack_40);
    std::string::~string(asStack_40);
    (**(code **)(*IAISettingsModifier::instance + 0x10))
              (IAISettingsModifier::instance,uVar1,uVar2,uVar4);
    std::string::~string((string *)&local_7c);
  }
  return;
}


