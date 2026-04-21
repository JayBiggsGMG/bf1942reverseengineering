// Original: PB_issueConsoleCommand
// Cleaned: PB::issueConsoleCommand
// Address: 0x080DF6A0


void PB_issueConsoleCommand(char *param_1)

{
  int *piVar1;
  int iVar2;
  int local_14c [4];
  allocator local_13c [304];
  
  std::string::string((string *)local_14c,param_1,local_13c);
  std::string::append((uint)local_14c,'\x01');
  if (dice::ref2::io::mainConsole != (int *)0x0) {
    (**(code **)(*dice::ref2::io::mainConsole + 8))
              (dice::ref2::io::mainConsole,(string *)local_14c,
               &dice::ref2::io::Console::ignoredString_,0,0,0,0,0);
  }
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  return;
}

