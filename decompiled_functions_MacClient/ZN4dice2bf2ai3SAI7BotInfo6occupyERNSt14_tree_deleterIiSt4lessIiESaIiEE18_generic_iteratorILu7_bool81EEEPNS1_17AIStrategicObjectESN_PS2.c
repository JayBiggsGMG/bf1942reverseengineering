/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai3SAI7BotInfo6occupyERNSt14__tree_deleterIiSt4lessIiESaIiEE18__generic_iteratorILu7__bool81EEEPNS1_17AIStrategicObjectESN_PS2_
 * Entry: 006288dc
 * Naming: semantic
 */


void __ZN4dice2bf2ai3SAI7BotInfo6occupyERNSt14__tree_deleterIiSt4lessIiESaIiEE18__generic_iteratorILu7__bool81EEEPNS1_17AIStrategicObjectESN_PS2_
               (undefined4 *param_1,__generic_iterator *param_2,AIStrategicObject *param_3,
               int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iStack_3c;
  int aiStack_38 [2];
  AIStrategicObject aAStack_30 [48];
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0xe0))();
  dice::bf::ai::AIStrategicObject::setAsPresentUnit(aAStack_30,param_4,iVar1);
  cVar2 = dice::bf::ai::AIStrategicObject::unregisterAvailableAttacker
                    (param_3,iVar1,*(int *)(param_5 + 0x1fc));
  if (cVar2 == '\0') {
    cVar2 = dice::bf::ai::AIStrategicObject::unregisterAvailableDefender
                      (param_3,iVar1,*(int *)(param_5 + 0x1fc));
    if (cVar2 != '\0') {
      dice::bf::ai::AIStrategicObject::registerAvailableDefender(param_4,iVar1);
      std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(aiStack_38);
    }
  }
  else {
    dice::bf::ai::AIStrategicObject::registerAvailableAttacker(param_4,iVar1);
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(&iStack_3c);
  }
  dice::bf::ai::AIStrategicObject::removeAsPresentUnit(param_3,param_2,*(int *)(param_5 + 0x1fc));
  param_1[3] = *(undefined4 *)(param_4 + 0xec);
  return;
}


