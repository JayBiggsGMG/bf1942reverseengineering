// Original: debug
// Cleaned: debug
// Address: 0x0855DD70


/* dice::bf::ai::BAPFlowCIf::debug(dice::bf::ai::BotScriptDebugger::DebugLevel, std::string&) */

void __thiscall dice::bf::ai::BAPFlowCIf::debug(BAPFlowCIf *this,undefined4 param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x20) == 0) {
    strlen("If, now about to test condition...");
    std::string::assign((char *)param_3,0x86b61e0);
  }
  else {
    if (*(int *)(this + 0x20) == *(int *)(this + 0x18)) {
      pcVar3 = "Then";
    }
    else {
      pcVar3 = "Else";
    }
    std::string::string((string *)local_2c,pcVar3,(allocator *)local_3c);
    std::operator+((char *)local_4c,(string *)"If, currently executing ");
    std::string::string((string *)local_3c,(string *)local_4c);
    strlen(" block...");
    std::string::append((char *)local_3c,0x86b6221);
    std::string::assign(param_3);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

