/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getFriendlyBattleStr
 * Entry: 00674968
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getFriendlyBattleStr(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BFEnvironment::getFriendlyBattleStr(BFEnvironment *this,Bot *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  piVar3 = IAIMain::instance;
  uVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x30))(piVar3,uVar1);
  uVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,uVar2);
  (**(code **)(*(int *)this + 0x84))(this,uVar2,uVar1);
  return;
}


