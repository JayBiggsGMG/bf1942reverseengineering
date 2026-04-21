// Original: Console_getArgumentTypes
// Cleaned: Console::getArgumentTypes
// Address: 0x083FF430


/* dice::ref2::io::Console_getArgumentTypes(std::string const&, std::string const&) */

io * __thiscall dice::ref2::io::Console_getArgumentTypes(io *this,string *param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  allocator local_3c [16];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  piVar1 = (int *)ConsoleObjects::getConsoleObject
                            ((ConsoleObjects *)mainConsoleObjects,param_1,param_2);
  if (piVar1 == (int *)0x0) {
    std::string::string((string *)this,"ERROR: Objectname or/and functionname are invalide",local_3c
                       );
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
    if (iVar2 != 0) {
      pcVar3 = (char *)(**(code **)(*piVar1 + 0x20))(piVar1,0,extraout_ECX,extraout_ECX);
      strlen(pcVar3);
      std::string::append((char *)local_2c,(uint)pcVar3);
      iVar5 = 1;
      if (1 < iVar2) {
        do {
          sVar4 = strlen(" ");
          std::string::append((char *)local_2c,0x86a691a);
          iVar6 = iVar5 + 1;
          pcVar3 = (char *)(**(code **)(*piVar1 + 0x20))(piVar1,iVar5,sVar4);
          strlen(pcVar3);
          std::string::append((char *)local_2c,(uint)pcVar3);
          iVar5 = iVar6;
        } while (iVar6 < iVar2);
      }
    }
    std::string::string((string *)this,(string *)local_2c);
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this;
}

