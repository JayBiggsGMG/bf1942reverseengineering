// Original: addTextToChatWindow
// Cleaned: addTextToChatWindow
// Address: 0x08141D30


/* dice::bf::GameServer::addTextToChatWindow(char const*) */

void __thiscall dice::bf::GameServer::addTextToChatWindow(GameServer *this,char *param_1)

{
  int *piVar1;
  int iVar2;
  allocator local_2c [16];
  int local_1c [5];
  
  std::string::string((string *)local_1c,param_1,local_2c);
  (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole,(string *)local_1c);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}

