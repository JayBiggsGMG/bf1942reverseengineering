// Original: update
// Cleaned: update
// Address: 0x0854BE70


/* dice::bf::ai::BAPAMoveToFinding::update(dice::bf::ai::Bot*, int) */

undefined1 dice::bf::ai::BAPAMoveToFinding::update(Bot *param_1,int param_2)

{
  float fVar1;
  undefined1 uVar2;
  Bot BVar3;
  char cVar4;
  uint uVar5;
  Pos3 *pPVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  Pos2 *pPVar10;
  float local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  int local_2c [2];
  int local_24;
  
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIBotActionPlan/BAPAMoveToFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0xd0;
  uVar2 = (**(code **)(*(int *)param_2 + 0xf0))(param_2);
  piVar9 = informationManager;
  local_174 = 0;
  local_170 = 0;
  uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  iVar8 = *piVar9;
  if (((uVar5 & 0xffff) == 0) ||
     (iVar8 = iVar8 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar5 >> 0x10)) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = *(int **)(iVar8 + -8);
  }
  pPVar10 = (Pos2 *)&local_174;
  pPVar6 = (Pos3 *)(**(code **)(*piVar9 + 0x1c))(piVar9,pPVar10,iVar8,iVar8);
  ref2::pos3ToPos2XZ(pPVar6,pPVar10);
  local_17c = 0.0;
  local_178 = 0.0;
  BVar3 = (Bot)(**(code **)(*(int *)param_2 + 0xf4))(param_2,param_1 + 0x95,(MapPos *)local_2c);
  param_1[0x50] = BVar3;
  ref2::mapPosToPos2XZ((MapPos *)local_2c,(Pos2 *)&local_17c);
  fVar1 = *(float *)(param_1 + 0xa0);
  if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
     (cVar4 = (**(code **)(*(int *)param_2 + 0x118))(param_2), cVar4 != '\0')) {
    pfVar7 = (float *)(**(code **)(*(int *)param_2 + 0x114))(param_2);
    local_178 = pfVar7[1];
    local_17c = *pfVar7;
    if (((int)ROUND(local_17c) != local_2c[0]) || ((int)ROUND(local_178) != local_24)) {
      ref2::mapPosToPos2XZ((MapPos *)local_2c,(Pos2 *)&local_17c);
    }
  }
  *(float *)(param_1 + 0x70) = local_178;
  *(float *)(param_1 + 0x6c) = local_17c;
  return uVar2;
}

