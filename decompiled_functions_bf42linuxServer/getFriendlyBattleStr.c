// Original: getFriendlyBattleStr
// Cleaned: getFriendlyBattleStr
// Address: 0x085ED1B0


/* dice::bf::ai::BFEnvironment::getFriendlyBattleStr(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BFEnvironment::getFriendlyBattleStr(BFEnvironment *this,Bot *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  piVar3 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,uVar2);
  iVar1 = *piVar3;
  uVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar4 = (**(code **)(iVar1 + 0x78))(piVar3,uVar4);
  (**(code **)(*(int *)this + 0x84))(this,uVar4,uVar2);
  return;
}

