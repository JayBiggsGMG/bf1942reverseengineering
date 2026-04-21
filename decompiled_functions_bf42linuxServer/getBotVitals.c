// Original: getBotVitals
// Cleaned: getBotVitals
// Address: 0x0851E130


/* dice::bf::ai::SmartFunctionContainer::getBotVitals(unsigned int) */

undefined1 __thiscall
dice::bf::ai::SmartFunctionContainer::getBotVitals(SmartFunctionContainer *this,uint param_1)

{
  undefined1 uVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_1);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar2 + 0xbc))(piVar2);
  }
  return uVar1;
}

