/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectEnemyOccupied::evaluate
 * Entry: 006ec3fc
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectEnemyOccupied::evaluate(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BAPConObjectEnemyOccupied::evaluate(BAPConObjectEnemyOccupied *this,Bot *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar6;
  char cVar7;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar8;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar6 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar6) = 0x33;
  *(char **)(&codeCheckpointsStr + iVar6) = "BAPConObjectEnemyOccupied.cpp";
  iVar6 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  cVar7 = vehicleOccupied(*(uint *)(this + 8),iVar6);
  if (cVar7 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(this + 8);
    if (((uVar1 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)*puVar2;
    }
    if (piVar8 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      lVar4 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
      lVar5 = (**(code **)(*piVar8 + 0x30))(piVar8);
      uVar3 = (ulonglong)((lVar4 - lVar5 | lVar5 - lVar4) << 0x20) >> 0x3f;
    }
  }
  return uVar3;
}


