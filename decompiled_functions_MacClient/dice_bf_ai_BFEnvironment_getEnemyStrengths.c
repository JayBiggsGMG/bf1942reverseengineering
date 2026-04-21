/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getEnemyStrengths
 * Entry: 006737f0
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getEnemyStrengths(dice::bf::ai::Bot*) const */

void __thiscall dice::bf::ai::BFEnvironment::getEnemyStrengths(BFEnvironment *this,Bot *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  
  piVar3 = IAIMain::instance;
  uVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x30))(piVar3,uVar2);
  (**(code **)(*piVar3 + 0x34))(piVar3,uVar1);
  return;
}


