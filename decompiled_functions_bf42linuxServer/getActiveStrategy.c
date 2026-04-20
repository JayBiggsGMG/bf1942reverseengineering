// Original: getActiveStrategy
// Cleaned: getActiveStrategy
// Address: 0x0851E6A0


/* dice::bf::ai::SmartFunctionContainer::getActiveStrategy(int) */

int dice::bf::ai::SmartFunctionContainer::getActiveStrategy(int param_1)

{
  int *piVar1;
  int iVar2;
  Strategy *this;
  string *psVar3;
  allocator local_14c [320];
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1), iVar2 != 0)) {
    this = (Strategy *)(**(code **)(*piVar1 + 0x6c))(piVar1);
    psVar3 = (string *)Strategy::getName(this);
    std::string::string((string *)param_1,psVar3);
    return param_1;
  }
  std::string::string((string *)param_1,"0",local_14c);
  return param_1;
}

