// Original: listSAIStrategies
// Cleaned: listSAIStrategies
// Address: 0x0851E640


/* dice::bf::ai::SmartFunctionContainer::listSAIStrategies(int) */

int dice::bf::ai::SmartFunctionContainer::listSAIStrategies(int param_1)

{
  int *piVar1;
  allocator local_14c [324];
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance);
  if (piVar1 == (int *)0x0) {
    std::string::string((string *)param_1,"0",local_14c);
  }
  else {
    (**(code **)(*piVar1 + 0x68))(param_1,piVar1,piVar1,piVar1);
  }
  return param_1;
}

