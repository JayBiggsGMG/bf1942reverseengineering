// Original: Console_isDynamic
// Cleaned: Console::isDynamic
// Address: 0x083FF610


/* dice::ref2::io::Console_isDynamic(std::string const&, std::string) */

io * __thiscall dice::ref2::io::Console_isDynamic(io *this,string *param_1,string *param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  allocator local_3c [16];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  piVar4 = (int *)ConsoleObjects::getConsoleObject
                            ((ConsoleObjects *)mainConsoleObjects,param_1,param_3);
  if (piVar4 == (int *)0x0) {
    std::string::string((string *)this,"ERROR: Objectname or/and functionname are invalide",local_3c
                       );
  }
  else {
    cVar3 = (**(code **)(*piVar4 + 0x40))(piVar4);
    if (cVar3 == '\0') {
      strlen("0");
      pcVar2 = "ObjectTemplate.addRootSpeed 0";
    }
    else {
      strlen("1");
      pcVar2 = "ObjectTemplate.setHasTarget 1";
    }
    std::string::append((char *)local_2c,(uint)(pcVar2 + 0x1c));
    std::string::string((string *)this,(string *)local_2c);
  }
  LOCK();
  piVar4 = (int *)(local_2c[0] + -4);
  iVar1 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this;
}

