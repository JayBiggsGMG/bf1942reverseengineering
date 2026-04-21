// Original: getBotSide
// Cleaned: getBotSide
// Address: 0x0851E0F0


/* dice::bf::ai::SmartFunctionContainer::getBotSide(unsigned int) */

undefined4 __thiscall
dice::bf::ai::SmartFunctionContainer::getBotSide(SmartFunctionContainer *this,uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,param_1);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xd8))(piVar1);
  }
  return uVar2;
}

