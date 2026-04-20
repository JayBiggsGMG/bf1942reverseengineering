/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::occupy
 * Entry: 0062883c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::occupy(dice::bf::ai::AIStrategicObject*,
   dice::bf::ai::AIStrategicObject*, dice::bf::ai::SAI*) */

void __thiscall
dice::bf::ai::SAI::BotInfo::occupy
          (BotInfo *this,AIStrategicObject *param_1,AIStrategicObject *param_2,SAI *param_3)

{
  int local_20;
  undefined4 local_1c;
  int local_18 [6];
  
  local_1c = (**(code **)(**(int **)this + 0xe0))();
  AIStrategicObject::getPresentUnits(param_1,*(int *)(param_3 + 0x1fc));
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(local_18);
  local_20 = local_18[0];
  __ZN4dice2bf2ai3SAI7BotInfo6occupyERNSt14__tree_deleterIiSt4lessIiESaIiEE18__generic_iteratorILu7__bool81EEEPNS1_17AIStrategicObjectESN_PS2_
            (this,&local_20,param_1,param_2,param_3);
  return;
}


