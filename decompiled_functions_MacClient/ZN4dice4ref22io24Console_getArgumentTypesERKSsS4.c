/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io24Console_getArgumentTypesERKSsS4_
 * Entry: 002a4170
 * Naming: semantic
 */


void __ZN4dice4ref22io24Console_getArgumentTypesERKSsS4_(string *param_1)

{
  int *piVar2;
  longlong lVar1;
  char *pcVar3;
  longlong lVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  piVar2 = (int *)__ZNK4dice4ref214ConsoleObjects16getConsoleObjectERKSsS4_
                            (&dice::ref2::mainConsoleObjects);
  if (piVar2 == (int *)0x0) {
    std::string::string(param_1,"ERROR: Objectname or/and functionname are invalide");
    std::string::~string((string *)&local_30);
  }
  else {
    lVar1 = (**(code **)(*piVar2 + 0x28))();
    if (lVar1 != 0) {
      pcVar3 = (char *)(**(code **)(*piVar2 + 0x20))(piVar2,0);
      std::string::append((string *)&local_30,pcVar3);
      for (lVar4 = 1; (int)lVar4 < (int)lVar1; lVar4 = lVar4 + 1) {
        std::string::append((string *)&local_30," ");
        pcVar3 = (char *)(**(code **)(*piVar2 + 0x20))(piVar2,lVar4);
        std::string::append((string *)&local_30,pcVar3);
      }
    }
    std::string::string(param_1,(string *)&local_30);
    std::string::~string((string *)&local_30);
  }
  return;
}


