/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io21Console_getReturnTypeERKSsS4_
 * Entry: 002a4278
 * Naming: semantic
 */


void __ZN4dice4ref22io21Console_getReturnTypeERKSsS4_(string *param_1)

{
  int *piVar1;
  char *pcVar2;
  string *psVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  piVar1 = (int *)__ZNK4dice4ref214ConsoleObjects16getConsoleObjectERKSsS4_
                            (&dice::ref2::mainConsoleObjects);
  if (piVar1 == (int *)0x0) {
    std::string::string(param_1,"ERROR: Objectname or/and functionname are invalide");
    std::string::~string((string *)&local_20);
  }
  else {
    pcVar2 = (char *)(**(code **)(*piVar1 + 0x1c))();
    psVar3 = (string *)std::string::append((string *)&local_20,pcVar2);
    std::string::string(param_1,psVar3);
    std::string::~string((string *)&local_20);
  }
  return;
}


