// Original: Console_getReturnType
// Cleaned: Console::getReturnType
// Address: 0x083FF560


/* dice::ref2::io::Console_getReturnType(std::string const&, std::string const&) */

io * __thiscall dice::ref2::io::Console_getReturnType(io *this,string *param_1,string *param_2)

{
  int iVar1;
  int *piVar2;
  char *__s;
  string *psVar3;
  allocator local_3c [16];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  piVar2 = (int *)ConsoleObjects::getConsoleObject
                            ((ConsoleObjects *)mainConsoleObjects,param_1,param_2);
  if (piVar2 == (int *)0x0) {
    std::string::string((string *)this,"ERROR: Objectname or/and functionname are invalide",local_3c
                       );
  }
  else {
    __s = (char *)(**(code **)(*piVar2 + 0x1c))(piVar2);
    strlen(__s);
    psVar3 = (string *)std::string::append((char *)local_2c,(uint)__s);
    std::string::string((string *)this,psVar3);
  }
  LOCK();
  piVar2 = (int *)(local_2c[0] + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this;
}

