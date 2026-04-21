// Original: evaluate
// Cleaned: evaluate
// Address: 0x08558900


/* dice::bf::ai::BAPConObjectLineOfFire::evaluate(dice::bf::ai::Bot*) */

byte __thiscall
dice::bf::ai::BAPConObjectLineOfFire::evaluate(BAPConObjectLineOfFire *this,Bot *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  
  piVar1 = informationManager;
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPConObjectLineOfFire.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x43;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar6 = *piVar1 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar2 >> 0x10)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + -8);
  }
  uVar2 = *(uint *)(this + 8) & 0xffff;
  iVar4 = 0;
  if ((uVar2 == 0) ||
     (iVar4 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar4 + -2) != *(uint *)(this + 8) >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar4 + -8);
  }
  if ((iVar6 == 0) || (iVar3 == 0)) {
    bVar5 = 0;
  }
  else {
    iVar6 = (**(code **)(*(int *)param_1 + 0x8c))
                      (param_1,*(undefined4 *)(this + 8),iVar4,iVar4,0,0,0);
    bVar5 = 0;
    if (iVar6 != 0) {
      bVar5 = *(byte *)(iVar6 + 0x14) ^ 1;
    }
  }
  return bVar5;
}

