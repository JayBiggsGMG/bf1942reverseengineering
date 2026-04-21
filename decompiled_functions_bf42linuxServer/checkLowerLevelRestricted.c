// Original: __checkLowerLevelRestricted
// Cleaned: checkLowerLevelRestricted
// Address: 0x085FCC10


/* dice::bf::ai::AStarLocalSearch::__checkLowerLevelRestricted(dice::bf::ai::SearchNode const&, int,
   int) const */

void __thiscall
dice::bf::ai::AStarLocalSearch::__checkLowerLevelRestricted
          (AStarLocalSearch *this,SearchNode *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint local_60;
  uint local_5c [3];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  cVar2 = __checkThisLevelRestricted(this,param_1,param_2,param_3);
  if (cVar2 != '\0') {
    return;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == *(int *)(*(int *)(this + 0x18) + 0xc4a4)) {
    return;
  }
  local_50 = iVar4 + -1;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  bVar3 = (byte)iVar4;
  uVar5 = -1 << (bVar3 & 0x1f);
  local_60 = *(uint *)param_1 & uVar5;
  bVar1 = (byte)local_50;
  if (0 < param_2) {
    local_60 = local_60 + (param_2 << (bVar1 & 0x1f));
  }
  local_5c[2] = *(uint *)(param_1 + 8) & uVar5;
  if (0 < param_3) {
    local_5c[2] = local_5c[2] + (param_3 << (bVar1 & 0x1f));
  }
  local_5c[0] = local_60;
  local_5c[1] = 0;
  __checkLowerLevelRestricted(this,(SearchNode *)local_5c,param_2,param_3);
  local_5c[0] = *(uint *)param_1 & uVar5;
  iVar4 = param_2;
  if (param_2 < 1) {
    if (param_3 == 0) goto LAB_085fcd11;
    iVar4 = param_3;
    if (param_3 < 0) {
      iVar4 = -param_3;
    }
  }
  local_5c[0] = local_5c[0] + (iVar4 << (bVar1 & 0x1f));
LAB_085fcd11:
  local_5c[2] = -1 << (bVar3 & 0x1f) & *(uint *)(param_1 + 8);
  if (param_3 < 1) {
    if (param_2 != 0) {
      iVar4 = param_2;
      if (param_2 < 0) {
        iVar4 = -param_2;
      }
      local_5c[2] = local_5c[2] + (iVar4 << (bVar3 - 1 & 0x1f));
    }
  }
  else {
    local_5c[2] = local_5c[2] + (param_3 << (bVar3 - 1 & 0x1f));
  }
  local_5c[1] = 0;
  __checkLowerLevelRestricted(this,(SearchNode *)local_5c,param_2,param_3);
  return;
}

