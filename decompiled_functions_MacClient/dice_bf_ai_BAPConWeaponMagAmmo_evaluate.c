/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConWeaponMagAmmo::evaluate
 * Entry: 006f0e48
 * Naming: semantic
 */


/* dice::bf::ai::BAPConWeaponMagAmmo::evaluate(dice::bf::ai::Bot*) */

ulonglong dice::bf::ai::BAPConWeaponMagAmmo::evaluate(Bot *param_1)

{
  int iVar2;
  ulonglong uVar1;
  undefined4 *puVar3;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x37;
  *(char **)(&codeCheckpointsStr + iVar2) = "BAPConWeaponMagAmmo.cpp";
  if (param_1[0xc] == (Bot)0x0) {
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))();
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))();
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x34))();
        if (*(int *)*puVar3 < 0) {
          uVar1 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 0x10);
          puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x34))();
          uVar1 = (longlong)((int)*(uint *)(iVar2 + 8) >> 0x1f) +
                  (ulonglong)(*(uint *)*puVar3 >> 0x1f) +
                  (ulonglong)(*(uint *)*puVar3 <= *(uint *)(iVar2 + 8));
        }
      }
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))();
    if (iVar2 == 0) {
      uVar1 = ((-(ulonglong)*(uint *)(*(int *)(param_1 + 0x10) + 8) |
               (ulonglong)*(uint *)(*(int *)(param_1 + 0x10) + 8)) << 0x20) >> 0x3f;
    }
    else {
      iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x2c))();
      if (iVar2 < 0) {
        uVar1 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x10);
        puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x34))();
        uVar1 = (((ulonglong)*(uint *)(iVar2 + 8) - (ulonglong)*(uint *)*puVar3 |
                 (ulonglong)*(uint *)*puVar3 - (ulonglong)*(uint *)(iVar2 + 8)) << 0x20) >> 0x3f;
      }
    }
  }
  return uVar1;
}


