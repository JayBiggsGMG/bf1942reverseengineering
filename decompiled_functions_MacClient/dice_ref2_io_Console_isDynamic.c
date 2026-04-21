/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Console_isDynamic
 * Entry: 002a4320
 * Naming: semantic
 */


/* dice::ref2::io::Console_isDynamic(std::string const&, std::string) */

void dice::ref2::io::Console_isDynamic(string *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  piVar1 = (int *)__ZNK4dice4ref214ConsoleObjects16getConsoleObjectERKSsS4_(&mainConsoleObjects);
  if (piVar1 == (int *)0x0) {
    std::string::string(param_1,"ERROR: Objectname or/and functionname are invalide");
    std::string::~string((string *)&local_20);
  }
  else {
    cVar2 = (**(code **)(*piVar1 + 0x40))();
    if (cVar2 == '\0') {
      std::string::append((string *)&local_20,"0");
    }
    else {
      std::string::append((string *)&local_20,"1");
    }
    std::string::string(param_1,(string *)&local_20);
    std::string::~string((string *)&local_20);
  }
  return;
}


