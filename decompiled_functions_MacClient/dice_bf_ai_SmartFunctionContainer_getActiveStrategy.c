/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getActiveStrategy
 * Entry: 0073896c
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getActiveStrategy(int) */

void dice::bf::ai::SmartFunctionContainer::getActiveStrategy(int param_1)

{
  int *piVar1;
  int iVar2;
  Strategy *this;
  string *psVar3;
  undefined8 in_r5;
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,in_r5);
  if (piVar1 == (int *)0x0) {
    std::string::string((string *)param_1,"0");
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x6c))();
    if (iVar2 == 0) {
      std::string::string((string *)param_1,"0");
    }
    else {
      this = (Strategy *)(**(code **)(*piVar1 + 0x6c))(piVar1);
      psVar3 = (string *)Strategy::getName(this);
      std::string::string((string *)param_1,psVar3);
    }
  }
  return;
}


