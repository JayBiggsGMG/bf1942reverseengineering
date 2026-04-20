// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855C7A0


/* dice::bf::ai::BAPConWeaponMagAmmo::evaluate(dice::bf::ai::Bot*) */

bool dice::bf::ai::BAPConWeaponMagAmmo::evaluate(Bot *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPConWeaponMagAmmo.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x37;
  if (param_1[0xc] == (Bot)0x0) {
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))
                      (*(int **)(*(int *)(param_1 + 8) + 8));
    bVar4 = false;
    if (-1 < iVar2) {
      iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))
                        (*(int **)(*(int *)(param_1 + 8) + 8));
      bVar4 = true;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)
                 (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x34))
                           (*(int **)(*(int *)(param_1 + 8) + 8));
        if (*(int *)*puVar3 < 0) {
          bVar4 = false;
        }
        else {
          puVar3 = (undefined4 *)
                   (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x34))
                             (*(int **)(*(int *)(param_1 + 8) + 8));
          bVar4 = *(int *)*puVar3 <= *(int *)(*(int *)(param_1 + 0x10) + 8);
        }
      }
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))
                      (*(int **)(*(int *)(param_1 + 8) + 8));
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8);
    }
    else {
      iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))
                        (*(int **)(*(int *)(param_1 + 8) + 8));
      if (iVar2 < 0) {
        return false;
      }
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x34))
                         (*(int **)(*(int *)(param_1 + 8) + 8));
      iVar2 = *(int *)*puVar3 - *(int *)(*(int *)(param_1 + 0x10) + 8);
    }
    bVar4 = iVar2 != 0;
  }
  return bVar4;
}

