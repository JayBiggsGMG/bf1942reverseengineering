// Original: setStandardMoralAdmin
// Cleaned: setStandardMoralAdmin
// Address: 0x08478740


/* dice::bf::ai::AIConsole::setStandardMoralAdmin(std::string&, int) */

undefined1 __thiscall
dice::bf::ai::AIConsole::setStandardMoralAdmin(AIConsole *this,string *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int extraout_EDX;
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_1);
  iVar4 = getMoralAdminFromName(this,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    local_1c[0] = extraout_EDX;
  }
  uVar3 = 0;
  if (iVar4 != 0) {
    uVar3 = (**(code **)(*IAISettingsModifier::instance + 0x50))
                      (IAISettingsModifier::instance,iVar4,param_2,local_1c[0]);
  }
  return uVar3;
}

