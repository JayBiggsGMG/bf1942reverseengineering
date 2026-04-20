/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToFinding::update
 * Entry: 006e3ec4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToFinding::update(dice::bf::ai::Bot*, int) */

undefined8 dice::bf::ai::BAPAMoveToFinding::update(Bot *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int *piVar5;
  Pos3 *pPVar6;
  Bot BVar8;
  char cVar9;
  undefined8 *puVar7;
  undefined8 uVar10;
  float local_40;
  float local_3c;
  undefined8 local_38;
  int local_30 [2];
  int local_28;
  longlong local_20;
  longlong local_18;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0xd0;
  *(char **)(&codeCheckpointsStr + iVar1) = "BAPAMoveToFinding.cpp";
  uVar3 = (**(code **)(*(int *)param_2 + 0xf0))(param_2);
  local_40 = 0.0;
  local_3c = 0.0;
  uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar2 = (undefined4 *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)*puVar2;
  }
  pPVar6 = (Pos3 *)(**(code **)(*piVar5 + 0x1c))();
  ref2::pos3ToPos2XZ(pPVar6,(Pos2 *)&local_40);
  local_38 = 0;
  BVar8 = (Bot)(**(code **)(*(int *)param_2 + 0xf4))(param_2,(longlong)(int)param_1 + 0x95,local_30)
  ;
  param_1[0x50] = BVar8;
  ref2::mapPosToPos2XZ((MapPos *)local_30,(Pos2 *)&local_38);
  if ((*(float *)(param_1 + 0xa0) == 0.0) &&
     (cVar9 = (**(code **)(*(int *)param_2 + 0x118))(param_2), cVar9 != '\0')) {
    puVar7 = (undefined8 *)(**(code **)(*(int *)param_2 + 0x114))(param_2);
    uVar10 = *puVar7;
    local_38._0_4_ = (float)((ulonglong)uVar10 >> 0x20);
    local_38._4_4_ = (float)uVar10;
    local_18 = (longlong)(int)local_38._0_4_;
    iVar1 = (int)local_38._4_4_;
    local_20 = (longlong)iVar1;
    local_38 = uVar10;
    if (((int)local_38._0_4_ != local_30[0]) || (iVar1 != local_28)) {
      ref2::mapPosToPos2XZ((MapPos *)local_30,(Pos2 *)&local_38);
    }
    *(undefined8 *)(param_1 + 0x6c) = local_38;
    return uVar3;
  }
  *(undefined8 *)(param_1 + 0x6c) = local_38;
  return uVar3;
}


