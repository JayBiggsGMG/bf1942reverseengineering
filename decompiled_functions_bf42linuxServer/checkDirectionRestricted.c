// Original: checkDirectionRestricted
// Cleaned: checkDirectionRestricted
// Address: 0x085FC010


/* dice::bf::ai::AStarLocalSearch::checkDirectionRestricted(int, int) const */

void __thiscall
dice::bf::ai::AStarLocalSearch::checkDirectionRestricted
          (AStarLocalSearch *this,int param_1,int param_2)

{
  SearchNode *pSVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint local_270;
  byte local_260;
  uint local_10c [3];
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  
  cVar3 = __checkHigherLevelRestricted(this,param_1,param_2);
  if (cVar3 == '\0') {
    pSVar1 = *(SearchNode **)(this + 0xb0);
    cVar3 = __checkThisLevelRestricted(this,pSVar1,param_1,param_2);
    if (cVar3 == '\0') {
      if (*(int *)(pSVar1 + 0xc) != *(int *)(*(int *)(this + 0x18) + 0xc4a4)) {
        bVar4 = (byte)*(int *)(pSVar1 + 0xc);
        uVar2 = -1 << (bVar4 & 0x1f);
        local_100 = *(int *)(pSVar1 + 0xc) + -1;
        local_fc = 0;
        local_f8 = 0;
        local_f4 = 0;
        local_f0 = 0;
        local_ec = 0;
        local_e8 = 0;
        local_e4 = 0;
        local_e0 = 0;
        local_dc = 0;
        local_10c[0] = uVar2 & *(uint *)pSVar1;
        if (0 < param_1) {
          local_10c[0] = local_10c[0] + (param_1 << (bVar4 - 1 & 0x1f));
        }
        local_270 = uVar2 & *(uint *)(pSVar1 + 8);
        if (0 < param_2) {
          local_260 = bVar4 - 1;
          local_270 = local_270 + (param_2 << (local_260 & 0x1f));
        }
        local_10c[2] = local_270;
        local_10c[1] = 0;
        __checkLowerLevelRestricted(this,(SearchNode *)local_10c,param_1,param_2);
        local_10c[0] = uVar2 & *(uint *)pSVar1;
        if (param_1 < 1) {
          if (param_2 != 0) {
            iVar5 = param_2;
            if (param_2 < 0) {
              iVar5 = -param_2;
            }
            local_10c[0] = local_10c[0] + (iVar5 << (bVar4 - 1 & 0x1f));
          }
        }
        else {
          local_10c[0] = (param_1 << (bVar4 - 1 & 0x1f)) + local_10c[0];
        }
        local_10c[2] = -1 << (bVar4 & 0x1f) & *(uint *)(pSVar1 + 8);
        if (param_2 < 1) {
          if (param_1 != 0) {
            iVar5 = param_1;
            if (param_1 < 0) {
              iVar5 = -param_1;
            }
            local_10c[2] = local_10c[2] + (iVar5 << (bVar4 - 1 & 0x1f));
          }
        }
        else {
          local_10c[2] = local_10c[2] + (param_2 << (bVar4 - 1 & 0x1f));
        }
        local_10c[1] = 0;
        __checkLowerLevelRestricted(this,(SearchNode *)local_10c,param_1,param_2);
      }
    }
  }
  return;
}

