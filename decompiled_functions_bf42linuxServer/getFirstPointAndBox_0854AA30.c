// Original: getFirstPointAndBox
// Cleaned: getFirstPointAndBox
// Address: 0x0854AA30


/* dice::bf::ai::BAPAMoveToDirectionDirect::getFirstPointAndBox(dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::bf::ai::Bot*) */

BAPAMoveToDirectionDirect * __thiscall
dice::bf::ai::BAPAMoveToDirectionDirect::getFirstPointAndBox
          (BAPAMoveToDirectionDirect *this,Pos2 *param_1,Pos2 *param_2,Bot *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  BAPAMoveToDirectionDirect *pBVar6;
  undefined4 local_14;
  undefined4 local_10;
  
  piVar1 = informationManager;
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIBotActionPlan/BAPAMoveToDirectionDirect.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x62;
  local_14 = 0;
  local_10 = 0;
  uVar3 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
  piVar2 = IAIPathfinding::instance;
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar1 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  iVar5 = 0;
  if (iVar4 != -0x24) {
    iVar5 = *(int *)(iVar4 + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar1 + 0x98))(piVar1,2,iVar5,iVar5);
  pBVar6 = this + 0x70;
  (**(code **)(*piVar2 + 0x40))
            (piVar2,*(undefined4 *)(*(int *)(iVar4 + 0x14) + 4),pBVar6,pBVar6,param_1,param_2,
             &local_14);
  return pBVar6;
}

