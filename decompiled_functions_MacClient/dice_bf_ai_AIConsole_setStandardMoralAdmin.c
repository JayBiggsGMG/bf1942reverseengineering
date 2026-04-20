/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::setStandardMoralAdmin
 * Entry: 0071088c
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::setStandardMoralAdmin(std::string&, int) */

undefined8 __thiscall
dice::bf::ai::AIConsole::setStandardMoralAdmin(AIConsole *this,string *param_1,int param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_1);
  uVar1 = getMoralAdminFromName(this,asStack_20);
  std::string::~string(asStack_20);
  if ((uVar1 & 0xffffffff) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*IAISettingsModifier::instance + 0x50))
                      (IAISettingsModifier::instance,uVar1,param_2);
  }
  return uVar2;
}


