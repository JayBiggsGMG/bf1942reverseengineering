// Original: getEnemyTypes
// Cleaned: getEnemyTypes
// Address: 0x085EC0A0


/* dice::bf::ai::BFEnvironment::getEnemyTypes(dice::bf::ai::Bot*) const */

void __thiscall dice::bf::ai::BFEnvironment::getEnemyTypes(BFEnvironment *this,Bot *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = IAIMain::instance;
  iVar1 = *IAIMain::instance;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  piVar3 = (int *)(**(code **)(iVar1 + 0x30))(piVar3,uVar2);
  iVar1 = *piVar3;
  uVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  (**(code **)(iVar1 + 0x38))(piVar3,uVar2);
  return;
}

