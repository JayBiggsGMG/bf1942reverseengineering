// Original: getEnemyStrengths
// Cleaned: getEnemyStrengths
// Address: 0x085EC050


/* dice::bf::ai::BFEnvironment::getEnemyStrengths(dice::bf::ai::Bot*) const */

void __thiscall dice::bf::ai::BFEnvironment::getEnemyStrengths(BFEnvironment *this,Bot *param_1)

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
  (**(code **)(iVar1 + 0x34))(piVar3,uVar2);
  return;
}

