// Original: setCurrentLevel
// Cleaned: setCurrentLevel
// Address: 0x080C6DE0


/* dice::bf::Setup::setCurrentLevel(dice::bf::CampaignEntry const&) */

void __regparm3 dice::bf::Setup::setCurrentLevel(CampaignEntry *param_1)

{
  int *piVar1;
  int iVar2;
  int in_stack_00000004;
  string *in_stack_00000008;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(char *)(in_stack_00000004 + 0x1ac) == '\0') {
    std::string::assign((string *)(in_stack_00000004 + 0x23c));
    *(undefined4 *)(in_stack_00000004 + 0x240) = *(undefined4 *)(in_stack_00000008 + 4);
    std::string::assign((string *)(in_stack_00000004 + 0x244));
    std::string::string((string *)local_3c,in_stack_00000008);
    levelToPath(local_2c);
    std::string::assign((string *)(in_stack_00000004 + 0x17c));
  }
  else {
    std::string::assign((string *)(in_stack_00000004 + 0x23c));
    *(undefined4 *)(in_stack_00000004 + 0x240) = *(undefined4 *)(in_stack_00000004 + 0x20c);
    std::string::assign((string *)(in_stack_00000004 + 0x244));
    std::string::string((string *)local_3c,(string *)(in_stack_00000004 + 0x208));
    levelToPath(local_4c);
    std::string::assign((string *)(in_stack_00000004 + 0x17c));
    local_2c[0] = local_4c[0];
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return;
}

