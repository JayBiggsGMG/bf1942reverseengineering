// Original: removeAddressFromBanList
// Cleaned: removeAddressFromBanList
// Address: 0x08150400


/* dice::bf::GameServer::removeAddressFromBanList(std::string const&) */

void __regparm1 dice::bf::GameServer::removeAddressFromBanList(string *param_1)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = *(int **)(in_stack_00000004 + 0x18c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x58))(piVar1);
  Setup::storeBanList(setup);
  return;
}

