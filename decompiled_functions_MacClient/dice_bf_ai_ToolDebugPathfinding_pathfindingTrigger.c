/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::pathfindingTrigger
 * Entry: 0060b644
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::pathfindingTrigger(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&) */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::pathfindingTrigger
          (ToolDebugPathfinding *this,Vec3 *param_1,Vec3 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  ToolDebugPathfinding TVar5;
  char cVar6;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  
  piVar3 = IAIPathfinding::instance;
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  if (((IAIPathfinding::instance != (int *)0x0) && (-1 < *(int *)(this + 8))) &&
     (iVar4 = (**(code **)(*IAIPathfinding::instance + 0x10))(IAIPathfinding::instance),
     *(int *)(this + 8) < iVar4)) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x30) = uVar1;
    uVar1 = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x34) = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x38) = uVar1;
    uVar1 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(this + 0x3c) = uVar2;
    *(undefined4 *)(this + 0x40) = uVar1;
    this[0x60] = (ToolDebugPathfinding)0x1;
    local_9c = *(undefined4 *)(this + 0x34);
    local_a0 = *(undefined4 *)(this + 0x2c);
    local_98 = local_a0;
    local_94 = local_9c;
    TVar5 = (ToolDebugPathfinding)
            (**(code **)(*piVar3 + 0x78))(piVar3,*(undefined4 *)(this + 8),&local_a0);
    this[0x2a] = TVar5;
    local_8c = *(undefined4 *)(this + 0x40);
    local_90 = *(undefined4 *)(this + 0x38);
    local_88 = local_90;
    local_84 = local_8c;
    TVar5 = (ToolDebugPathfinding)
            (**(code **)(*piVar3 + 0x78))(piVar3,*(undefined4 *)(this + 8),&local_90);
    this[0x2b] = TVar5;
    this[0x28] = (ToolDebugPathfinding)0x1;
    this[0x29] = (ToolDebugPathfinding)0x1;
    if ((*(int *)(this + 0x10) == 1) && (this[0x2a] != (ToolDebugPathfinding)0x0)) {
      local_68 = (int)(MapPos::mInvScaleX * *(float *)(this + 0x2c));
      local_40 = (longlong)local_68;
      local_64 = (int)(MapPos::mInvScaleY * *(float *)(this + 0x30));
      local_38 = (longlong)local_64;
      local_60 = (int)(MapPos::mInvScaleZ * *(float *)(this + 0x34));
      local_30 = (longlong)local_60;
      cVar6 = (**(code **)(*piVar3 + 0x8c))(piVar3,*(undefined4 *)(this + 8),&local_68,&local_80);
      if (cVar6 != '\0') {
        uStack_4c = local_80 ^ 0x80000000;
        uStack_44 = local_7c ^ 0x80000000;
        *(float *)(this + 0x48) =
             (float)((double)(CONCAT44(local_50,local_80) ^ 0x80000000) - 4503601774854144.0);
        *(float *)(this + 0x4c) =
             (float)((double)(CONCAT44(local_48,local_7c) ^ 0x80000000) - 4503601774854144.0);
        *(float *)(this + 0x50) =
             (float)((double)(CONCAT44(local_50,local_78) ^ 0x80000000) - 4503601774854144.0);
        this[0x44] = (ToolDebugPathfinding)0x1;
      }
    }
    if ((*(int *)(this + 0x10) == 1) && (this[0x2b] != (ToolDebugPathfinding)0x0)) {
      local_5c = (int)(MapPos::mInvScaleX * *(float *)(this + 0x38));
      local_30 = (longlong)local_5c;
      local_58 = (int)(MapPos::mInvScaleY * *(float *)(this + 0x3c));
      local_38 = (longlong)local_58;
      local_54 = (int)(MapPos::mInvScaleZ * *(float *)(this + 0x40));
      local_40 = (longlong)local_54;
      cVar6 = (**(code **)(*piVar3 + 0x8c))(piVar3,*(undefined4 *)(this + 8),&local_5c,&local_74);
      if (cVar6 != '\0') {
        *(float *)(this + 0x54) =
             (float)((double)(CONCAT44(local_48,local_74) ^ 0x80000000) - 4503601774854144.0);
        *(float *)(this + 0x58) =
             (float)((double)(CONCAT44(local_50,local_70) ^ 0x80000000) - 4503601774854144.0);
        *(float *)(this + 0x5c) =
             (float)((double)(CONCAT44(local_48,local_6c) ^ 0x80000000) - 4503601774854144.0);
        this[0x45] = (ToolDebugPathfinding)0x1;
      }
    }
  }
  return;
}


