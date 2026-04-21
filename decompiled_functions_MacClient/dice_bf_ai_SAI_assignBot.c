/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::assignBot
 * Entry: 006273b4
 * Naming: semantic
 */


/* dice::bf::ai::SAI::assignBot(std::__tree_deleter<int, std::less<int>, std::allocator<int>
   >::__generic_iterator<(__bool8)1>&, int, int, __bool8) */

undefined4 __thiscall
dice::bf::ai::SAI::assignBot
          (SAI *this,undefined8 param_2_00,int param_2,int param_3,undefined1 param_5)

{
  undefined4 uVar1;
  AIStrategicObjectManager *this_00;
  undefined8 uVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0x54) + param_3 * 4) + 0xc);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  uVar2 = AIStrategicObjectManager::getStrategicObject(this_00,param_2);
  BotInfo::assignToObject
            (*(BotInfo **)(*(int *)(this + 0x54) + param_3 * 4),param_2_00,uVar2,param_5,this);
  return uVar1;
}


