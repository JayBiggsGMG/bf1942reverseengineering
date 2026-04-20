// Original: assignBot
// Cleaned: assignBot
// Address: 0x0863CBD0


/* dice::bf::ai::SAI::assignBot(std::_Rb_tree_iterator<int, int const&, int const*>&, int, int,
   bool) */

undefined4 __thiscall
dice::bf::ai::SAI::assignBot
          (SAI *this,_Rb_tree_iterator *param_1,int param_2,int param_3,bool param_4)

{
  undefined4 uVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *pAVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0x54) + param_3 * 4) + 0xc);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  pAVar2 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(this_00,param_2);
  BotInfo::assignToObject
            (*(BotInfo **)(param_3 * 4 + *(int *)(this + 0x54)),param_1,pAVar2,param_4,this);
  return uVar1;
}

