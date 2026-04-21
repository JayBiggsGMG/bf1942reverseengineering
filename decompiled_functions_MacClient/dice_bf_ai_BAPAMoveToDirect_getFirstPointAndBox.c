/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToDirect::getFirstPointAndBox
 * Entry: 006e3458
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToDirect::getFirstPointAndBox(dice::ref2::Pos2&, dice::ref2::Pos2&,
   dice::bf::ai::Bot*) */

longlong __thiscall
dice::bf::ai::BAPAMoveToDirect::getFirstPointAndBox
          (BAPAMoveToDirect *this,Pos2 *param_1,Pos2 *param_2,Bot *param_3)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  float local_20;
  float local_1c;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar5 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar5) = 100;
  *(char **)(&codeCheckpointsStr + iVar5) = "BAPAMoveToDirect.cpp";
  local_20 = 0.0;
  local_1c = 0.0;
  uVar4 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
  piVar3 = IAIPathfinding::instance;
  if ((uVar4 & 0xffff) != 0) {
    puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar4 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar2 + 1)) {
      uVar4 = (ulonglong)*puVar2;
      goto LAB_006e3534;
    }
  }
  uVar4 = 0;
LAB_006e3534:
  if (uVar4 == 0xffffffffffffffdc) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((int)uVar4 + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar5 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
  lVar6 = (longlong)(int)this + 100;
  (**(code **)(*piVar3 + 0x40))
            (piVar3,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),lVar6,lVar6,param_1,param_2,
             &local_20);
  return (longlong)(int)this + 100;
}


