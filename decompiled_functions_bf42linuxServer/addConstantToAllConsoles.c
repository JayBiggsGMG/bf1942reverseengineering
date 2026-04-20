// Original: addConstantToAllConsoles
// Cleaned: addConstantToAllConsoles
// Address: 0x083E2C20


/* dice::ref2::io::addConstantToAllConsoles(std::string const&, std::string const&) */

undefined4 dice::ref2::io::addConstantToAllConsoles(string *param_1,string *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  iVar2 = strncasecmp(*(char **)param_1,"c_",2);
  uVar4 = 0;
  if (iVar2 == 0) {
    uVar4 = 0;
    uVar3 = (**(code **)(*mainConsole + 0x3c))(mainConsole,param_1,param_2,0);
    if (((char)uVar3 != '\0') &&
       (cVar1 = (**(code **)(*remoteConsole + 0x3c))(remoteConsole,param_1,param_2,uVar3),
       cVar1 != '\0')) {
      uVar4 = 1;
    }
  }
  return uVar4;
}

