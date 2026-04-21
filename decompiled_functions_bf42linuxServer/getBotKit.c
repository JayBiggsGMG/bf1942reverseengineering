// Original: getBotKit
// Cleaned: getBotKit
// Address: 0x0851E0C0


/* dice::bf::ai::SmartFunctionContainer::getBotKit(unsigned int) */

undefined4 __thiscall
dice::bf::ai::SmartFunctionContainer::getBotKit(SmartFunctionContainer *this,uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_1);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 300))(piVar1);
  }
  return uVar2;
}

