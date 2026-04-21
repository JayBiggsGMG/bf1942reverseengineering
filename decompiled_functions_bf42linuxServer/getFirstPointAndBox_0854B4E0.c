// Original: getFirstPointAndBox
// Cleaned: getFirstPointAndBox
// Address: 0x0854B4E0


/* dice::bf::ai::BAPAMoveToDirectionFinding::getFirstPointAndBox(dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::bf::ai::Bot*) */

Pos2 * dice::bf::ai::BAPAMoveToDirectionFinding::getFirstPointAndBox
                 (Pos2 *param_1,Pos2 *param_2,Bot *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPAMoveToDirectionFinding.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x7a;
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)param_2 = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_3 + 4) = uVar1;
  return param_1 + 0x70;
}

