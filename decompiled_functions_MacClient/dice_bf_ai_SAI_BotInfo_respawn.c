/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::BotInfo::respawn
 * Entry: 00628774
 * Naming: semantic
 */


/* dice::bf::ai::SAI::BotInfo::respawn(dice::bf::ai::AIStrategicObject*, dice::bf::ai::SAI*) */

void dice::bf::ai::SAI::BotInfo::respawn(AIStrategicObject *param_1,SAI *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_28 [2];
  AIStrategicObject aAStack_20 [8];
  int aiStack_18 [6];
  
  uVar1 = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar2 = (**(code **)(**(int **)param_1 + 0xe0))();
  AIStrategicObject::setAsPresentUnit(aAStack_20,(int)param_2,iVar2);
  (**(code **)(**(int **)param_1 + 0xe0))();
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>(aiStack_28);
  (**(code **)(**(int **)param_1 + 0xe0))();
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_18);
  return;
}


